#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define PNOCKGDCDFE_CTOR_OFFSET UNITYSDK_OFFSET(0xD4B3CC0)
#define PNOCKGDCDFE_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD4B3E50)
#define PNOCKGDCDFE_GLPIGMJFPHL_OFFSET UNITYSDK_OFFSET(0xD4B42D0)
#define PNOCKGDCDFE_KGPMIBKAGLN_OFFSET UNITYSDK_OFFSET(0xD4B4390)
#define PNOCKGDCDFE_PFNCLEHKPIC_OFFSET UNITYSDK_OFFSET(0xD4B4440)

namespace offsets {
struct PNOCKGDCDFE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58704u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AJMLDJCJFEG = 0x28u;
    static constexpr ::std::size_t kField_GCAFAMPEMDN = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4B3CC0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD4B3E50u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_GLPIGMJFPHL = 0xD4B42D0u;
    static constexpr ::std::uintptr_t kRva_KGPMIBKAGLN = 0xD4B4390u;
    static constexpr ::std::uintptr_t kRva_PFNCLEHKPIC = 0xD4B4440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNOCKGDCDFE_TypeDefinitionIndex = 58704u;
#pragma pack(push, 1)
class PNOCKGDCDFE : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::GameCore::StringHash AJMLDJCJFEG; // 0x28
    ::RPG::GameCore::StringHash GCAFAMPEMDN; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::GetGapSecondsForSyncWithBgm*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4B3CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::GetGapSecondsForSyncWithBgm* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNOCKGDCDFE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::GetGapSecondsForSyncWithBgm*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNOCKGDCDFE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD4B3E50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNOCKGDCDFE_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNOCKGDCDFE_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GLPIGMJFPHL = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_GLPIGMJFPHL { static constexpr ::std::uintptr_t rva = 0xD4B42D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLPIGMJFPHL"; using Fn = Fn_GLPIGMJFPHL; };
    ::RPG::GameCore::FixPoint GLPIGMJFPHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNOCKGDCDFE_GLPIGMJFPHL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNOCKGDCDFE_GLPIGMJFPHL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KGPMIBKAGLN = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_KGPMIBKAGLN { static constexpr ::std::uintptr_t rva = 0xD4B4390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGPMIBKAGLN"; using Fn = Fn_KGPMIBKAGLN; };
    ::System::Void KGPMIBKAGLN(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNOCKGDCDFE_KGPMIBKAGLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNOCKGDCDFE_KGPMIBKAGLN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PFNCLEHKPIC = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_PFNCLEHKPIC { static constexpr ::std::uintptr_t rva = 0xD4B4440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFNCLEHKPIC"; using Fn = Fn_PFNCLEHKPIC; };
    ::System::Void PFNCLEHKPIC(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNOCKGDCDFE_PFNCLEHKPIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNOCKGDCDFE_PFNCLEHKPIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PNOCKGDCDFE) == 0x30, "PNOCKGDCDFE size mismatch");
static_assert(offsetof(PNOCKGDCDFE, AJMLDJCJFEG) == 0x28, "PNOCKGDCDFE.AJMLDJCJFEG offset mismatch");
static_assert(offsetof(PNOCKGDCDFE, GCAFAMPEMDN) == 0x2C, "PNOCKGDCDFE.GCAFAMPEMDN offset mismatch");
UNITYSDK_DIAG_POP
