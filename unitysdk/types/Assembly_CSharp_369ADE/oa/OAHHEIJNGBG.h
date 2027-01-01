#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OAHHEIJNGBG_CTOR_OFFSET UNITYSDK_OFFSET(0xCDE6CB0)
#define OAHHEIJNGBG_BCLFOJAMFNO_OFFSET UNITYSDK_OFFSET(0xCDE6CC0)
#define OAHHEIJNGBG_KKDMPNCKGHE_OFFSET UNITYSDK_OFFSET(0xCDE6DF0)

namespace offsets {
struct OAHHEIJNGBG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80319u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x18u;
    static constexpr ::std::size_t kField_JAJOGJKHAJP = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDE6CB0u;
    static constexpr ::std::uintptr_t kRva_BCLFOJAMFNO = 0xCDE6CC0u;
    static constexpr ::std::uintptr_t kRva_KKDMPNCKGHE = 0xCDE6DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OAHHEIJNGBG_TypeDefinitionIndex = 80319u;
#pragma pack(push, 1)
class OAHHEIJNGBG : public ::Il2CppObject {
public:
    ::MNCOPNHONHO* PDENFEFCAGN; // 0x10
    ::BABNOKHOBCF* FKINCGODJEP; // 0x18
    ::GAFMLDLBCEB* JAJOGJKHAJP; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MNCOPNHONHO*, ::BABNOKHOBCF*, ::GAFMLDLBCEB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDE6CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MNCOPNHONHO* a1, ::BABNOKHOBCF* a2, ::GAFMLDLBCEB* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAHHEIJNGBG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MNCOPNHONHO*, ::BABNOKHOBCF*, ::GAFMLDLBCEB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAHHEIJNGBG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BCLFOJAMFNO = ::System::Boolean (*)(void*, ::RPG::Client::LittleGame::FourRotateVoxel::InputSignalType, const ::MethodInfo*);
    struct Hook_BCLFOJAMFNO { static constexpr ::std::uintptr_t rva = 0xCDE6CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCLFOJAMFNO"; using Fn = Fn_BCLFOJAMFNO; };
    ::System::Boolean BCLFOJAMFNO(::RPG::Client::LittleGame::FourRotateVoxel::InputSignalType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAHHEIJNGBG_BCLFOJAMFNO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LittleGame::FourRotateVoxel::InputSignalType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAHHEIJNGBG_BCLFOJAMFNO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KKDMPNCKGHE = ::System::Boolean (*)(void*, ::RPG::Client::LittleGame::FourRotateVoxel::InputSignalType, const ::MethodInfo*);
    struct Hook_KKDMPNCKGHE { static constexpr ::std::uintptr_t rva = 0xCDE6DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKDMPNCKGHE"; using Fn = Fn_KKDMPNCKGHE; };
    ::System::Boolean KKDMPNCKGHE(::RPG::Client::LittleGame::FourRotateVoxel::InputSignalType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAHHEIJNGBG_KKDMPNCKGHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LittleGame::FourRotateVoxel::InputSignalType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAHHEIJNGBG_KKDMPNCKGHE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OAHHEIJNGBG) == 0x28, "OAHHEIJNGBG size mismatch");
static_assert(offsetof(OAHHEIJNGBG, PDENFEFCAGN) == 0x10, "OAHHEIJNGBG.PDENFEFCAGN offset mismatch");
static_assert(offsetof(OAHHEIJNGBG, FKINCGODJEP) == 0x18, "OAHHEIJNGBG.FKINCGODJEP offset mismatch");
static_assert(offsetof(OAHHEIJNGBG, JAJOGJKHAJP) == 0x20, "OAHHEIJNGBG.JAJOGJKHAJP offset mismatch");
UNITYSDK_DIAG_POP
