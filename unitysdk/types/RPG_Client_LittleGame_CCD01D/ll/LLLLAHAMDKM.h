#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/el/ElfBehaviorStateType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define LLLLAHAMDKM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E90D010)
#define LLLLAHAMDKM_DMKJAJLNEBK_OFFSET UNITYSDK_OFFSET(0x1E90CD90)
#define LLLLAHAMDKM_GKMDJFIGIID_OFFSET UNITYSDK_OFFSET(0x1E90CF90)

namespace offsets {
struct LLLLAHAMDKM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43730u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KBEPAIAFLHL = 0x10u;
    static constexpr ::std::size_t kField_DOPHFLLNGPJ = 0x18u;
    static constexpr ::std::size_t kField_NIKECAGLOCE = 0x20u;
    static constexpr ::std::size_t kField_AEPILOPAFKG = 0x24u;
    static constexpr ::std::size_t kField_KIPAGNCANAJ = 0x28u;
    static constexpr ::std::size_t kField_MNAIAJJKGNG = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E90D010u;
    static constexpr ::std::uintptr_t kRva_DMKJAJLNEBK = 0x1E90CD90u;
    static constexpr ::std::uintptr_t kRva_GKMDJFIGIID = 0x1E90CF90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LLLLAHAMDKM_TypeDefinitionIndex = 43730u;
#pragma pack(push, 1)
class LLLLAHAMDKM : public ::Il2CppObject {
public:
    ::System::String* KBEPAIAFLHL; // 0x10
    ::System::String* DOPHFLLNGPJ; // 0x18
    ::RPG::GameCore::ElfBehaviorStateType NIKECAGLOCE; // 0x20
    ::System::Boolean AEPILOPAFKG; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::Single KIPAGNCANAJ; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::TextID MNAIAJJKGNG; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E90D010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLLLAHAMDKM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLLLAHAMDKM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DMKJAJLNEBK = ::System::Void (*)(void*, ::System::String*, ::RPG::Client::TextID, ::System::String*, ::RPG::GameCore::ElfBehaviorStateType, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DMKJAJLNEBK { static constexpr ::std::uintptr_t rva = 0x1E90CD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMKJAJLNEBK"; using Fn = Fn_DMKJAJLNEBK; };
    ::System::Void DMKJAJLNEBK(::System::String* a1, ::RPG::Client::TextID a2, ::System::String* a3, ::RPG::GameCore::ElfBehaviorStateType a4, ::System::Single a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLLLAHAMDKM_DMKJAJLNEBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::Client::TextID, ::System::String*, ::RPG::GameCore::ElfBehaviorStateType, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLLLAHAMDKM_DMKJAJLNEBK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GKMDJFIGIID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GKMDJFIGIID { static constexpr ::std::uintptr_t rva = 0x1E90CF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKMDJFIGIID"; using Fn = Fn_GKMDJFIGIID; };
    ::System::Void GKMDJFIGIID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLLLAHAMDKM_GKMDJFIGIID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLLLAHAMDKM_GKMDJFIGIID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LLLLAHAMDKM) == 0x40, "LLLLAHAMDKM size mismatch");
static_assert(offsetof(LLLLAHAMDKM, KBEPAIAFLHL) == 0x10, "LLLLAHAMDKM.KBEPAIAFLHL offset mismatch");
static_assert(offsetof(LLLLAHAMDKM, DOPHFLLNGPJ) == 0x18, "LLLLAHAMDKM.DOPHFLLNGPJ offset mismatch");
static_assert(offsetof(LLLLAHAMDKM, NIKECAGLOCE) == 0x20, "LLLLAHAMDKM.NIKECAGLOCE offset mismatch");
static_assert(offsetof(LLLLAHAMDKM, AEPILOPAFKG) == 0x24, "LLLLAHAMDKM.AEPILOPAFKG offset mismatch");
static_assert(offsetof(LLLLAHAMDKM, KIPAGNCANAJ) == 0x28, "LLLLAHAMDKM.KIPAGNCANAJ offset mismatch");
static_assert(offsetof(LLLLAHAMDKM, MNAIAJJKGNG) == 0x30, "LLLLAHAMDKM.MNAIAJJKGNG offset mismatch");
UNITYSDK_DIAG_POP
