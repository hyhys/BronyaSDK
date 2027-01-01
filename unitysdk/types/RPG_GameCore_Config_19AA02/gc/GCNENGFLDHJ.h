#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/up/UpgradeAvatarSubRelicType.h"

#define GCNENGFLDHJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE87540)
#define GCNENGFLDHJ_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE87430)

namespace offsets {
struct GCNENGFLDHJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15934u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AMAPBCEEKFP = 0x10u;
    static constexpr ::std::size_t kField_ACCJKGEKHKP = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE87540u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE87430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCNENGFLDHJ_TypeDefinitionIndex = 15934u;
#pragma pack(push, 1)
class GCNENGFLDHJ : public ::Il2CppObject {
public:
    ::RPG::GameCore::UpgradeAvatarSubRelicType AMAPBCEEKFP; // 0x10
    ::System::UInt32 ACCJKGEKHKP; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE87540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCNENGFLDHJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCNENGFLDHJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::GCNENGFLDHJ**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE87430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::GCNENGFLDHJ** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCNENGFLDHJ_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GCNENGFLDHJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCNENGFLDHJ_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCNENGFLDHJ) == 0x18, "GCNENGFLDHJ size mismatch");
static_assert(offsetof(GCNENGFLDHJ, AMAPBCEEKFP) == 0x10, "GCNENGFLDHJ.AMAPBCEEKFP offset mismatch");
static_assert(offsetof(GCNENGFLDHJ, ACCJKGEKHKP) == 0x14, "GCNENGFLDHJ.ACCJKGEKHKP offset mismatch");
UNITYSDK_DIAG_POP
