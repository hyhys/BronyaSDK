#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define NNEFPEBACPC_CTOR_OFFSET UNITYSDK_OFFSET(0xCD40F10)
#define NNEFPEBACPC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCD40F40)
#define NNEFPEBACPC_KBPFANNIPKD_OFFSET UNITYSDK_OFFSET(0xCD41780)
#define NNEFPEBACPC_NIFJEMJBPOK_OFFSET UNITYSDK_OFFSET(0xCD41410)
#define NNEFPEBACPC_BIPPBMLBNOM_OFFSET UNITYSDK_OFFSET(0xCD40FF0)
#define NNEFPEBACPC_IOKHONAMAPL_OFFSET UNITYSDK_OFFSET(0xCD41AF0)

namespace offsets {
struct NNEFPEBACPC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60912u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LJIFHAJFIDK = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD40F10u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCD40F40u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_KBPFANNIPKD = 0xCD41780u;
    static constexpr ::std::uintptr_t kRva_NIFJEMJBPOK = 0xCD41410u;
    static constexpr ::std::uintptr_t kRva_BIPPBMLBNOM = 0xCD40FF0u;
    static constexpr ::std::uintptr_t kRva_IOKHONAMAPL = 0xCD41AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NNEFPEBACPC_TypeDefinitionIndex = 60912u;
#pragma pack(push, 1)
class NNEFPEBACPC : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::CCGFLDDDIPN* LJIFHAJFIDK; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetBattleAchievement*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD40F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetBattleAchievement* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNEFPEBACPC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetBattleAchievement*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNEFPEBACPC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCD40F40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNEFPEBACPC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNEFPEBACPC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KBPFANNIPKD = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_KBPFANNIPKD { static constexpr ::std::uintptr_t rva = 0xCD41780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBPFANNIPKD"; using Fn = Fn_KBPFANNIPKD; };
    ::System::Void KBPFANNIPKD(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNEFPEBACPC_KBPFANNIPKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNEFPEBACPC_KBPFANNIPKD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NIFJEMJBPOK = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_NIFJEMJBPOK { static constexpr ::std::uintptr_t rva = 0xCD41410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIFJEMJBPOK"; using Fn = Fn_NIFJEMJBPOK; };
    ::System::Void NIFJEMJBPOK(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNEFPEBACPC_NIFJEMJBPOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNEFPEBACPC_NIFJEMJBPOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BIPPBMLBNOM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BIPPBMLBNOM { static constexpr ::std::uintptr_t rva = 0xCD40FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIPPBMLBNOM"; using Fn = Fn_BIPPBMLBNOM; };
    ::System::Boolean BIPPBMLBNOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNEFPEBACPC_BIPPBMLBNOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNEFPEBACPC_BIPPBMLBNOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IOKHONAMAPL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IOKHONAMAPL { static constexpr ::std::uintptr_t rva = 0xCD41AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOKHONAMAPL"; using Fn = Fn_IOKHONAMAPL; };
    ::System::Boolean IOKHONAMAPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNEFPEBACPC_IOKHONAMAPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNEFPEBACPC_IOKHONAMAPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NNEFPEBACPC) == 0x30, "NNEFPEBACPC size mismatch");
static_assert(offsetof(NNEFPEBACPC, LJIFHAJFIDK) == 0x28, "NNEFPEBACPC.LJIFHAJFIDK offset mismatch");
UNITYSDK_DIAG_POP
