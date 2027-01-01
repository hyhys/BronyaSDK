#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DHKLEPPAPBJ_CTOR_OFFSET UNITYSDK_OFFSET(0x109CDCB0)
#define DHKLEPPAPBJ_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x109CDDD0)
#define DHKLEPPAPBJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x109CDF60)
#define DHKLEPPAPBJ_ONSKIP_OFFSET UNITYSDK_OFFSET(0x109CE060)
#define DHKLEPPAPBJ_GET_FORCESKIP_OFFSET UNITYSDK_OFFSET(0x109CE140)
#define DHKLEPPAPBJ_ONTASKBEGIN_B_1_0_OFFSET UNITYSDK_OFFSET(0x109CE150)

namespace offsets {
struct DHKLEPPAPBJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60999u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NABIDGFGJFJ = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x109CDCB0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x109CDDD0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x109CDF60u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnSkip = 0x109CE060u;
    static constexpr int kSlot_OnSkip = 13;
    static constexpr ::std::uintptr_t kRva_get_ForceSkip = 0x109CE140u;
    static constexpr int kSlot_get_ForceSkip = 12;
    static constexpr ::std::uintptr_t kRva_m_OnTaskBegin_b_u_1_0 = 0x109CE150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DHKLEPPAPBJ_TypeDefinitionIndex = 60999u;
#pragma pack(push, 1)
class DHKLEPPAPBJ : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x30];
    ::KFELGAIGHAP* NABIDGFGJFJ; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowAlleyMainEntrancePage*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x109CDCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ShowAlleyMainEntrancePage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHKLEPPAPBJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowAlleyMainEntrancePage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHKLEPPAPBJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x109CDDD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHKLEPPAPBJ_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHKLEPPAPBJ_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x109CDF60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHKLEPPAPBJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHKLEPPAPBJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnSkip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSkip { static constexpr ::std::uintptr_t rva = 0x109CE060u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnSkip"; using Fn = Fn_OnSkip; };
    ::System::Void OnSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHKLEPPAPBJ_ONSKIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHKLEPPAPBJ_ONSKIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSkip() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_ForceSkip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForceSkip { static constexpr ::std::uintptr_t rva = 0x109CE140u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_ForceSkip"; using Fn = Fn_get_ForceSkip; };
    ::System::Boolean get_ForceSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHKLEPPAPBJ_GET_FORCESKIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHKLEPPAPBJ_GET_FORCESKIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_ForceSkip() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnTaskBegin_b_u_1_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnTaskBegin_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0x109CE150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskBegin>b__1_0"; using Fn = Fn_m_OnTaskBegin_b_u_1_0; };
    ::System::Void m_OnTaskBegin_b_u_1_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHKLEPPAPBJ_ONTASKBEGIN_B_1_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHKLEPPAPBJ_ONTASKBEGIN_B_1_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DHKLEPPAPBJ) == 0x48, "DHKLEPPAPBJ size mismatch");
static_assert(offsetof(DHKLEPPAPBJ, NABIDGFGJFJ) == 0x40, "DHKLEPPAPBJ.NABIDGFGJFJ offset mismatch");
UNITYSDK_DIAG_POP
