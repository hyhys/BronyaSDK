#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AOHFKMFJMLM_CTOR_OFFSET UNITYSDK_OFFSET(0x173941E0)
#define AOHFKMFJMLM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17394210)
#define AOHFKMFJMLM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17394260)
#define AOHFKMFJMLM_COHLNKLMFAB_OFFSET UNITYSDK_OFFSET(0x17394600)
#define AOHFKMFJMLM_CBMEGBLGKOP_OFFSET UNITYSDK_OFFSET(0x173946D0)
#define AOHFKMFJMLM_ONTASKBEGIN_B_2_0_OFFSET UNITYSDK_OFFSET(0x17394710)

namespace offsets {
struct AOHFKMFJMLM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60429u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KDCJFIMPKLP = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173941E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17394210u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17394260u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_COHLNKLMFAB = 0x17394600u;
    static constexpr ::std::uintptr_t kRva_CBMEGBLGKOP = 0x173946D0u;
    static constexpr ::std::uintptr_t kRva_m_OnTaskBegin_b_u_2_0 = 0x17394710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AOHFKMFJMLM_TypeDefinitionIndex = 60429u;
#pragma pack(push, 1)
class AOHFKMFJMLM : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::Client::RuntimeGroupManager* KDCJFIMPKLP; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CreatePropV2*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173941E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::CreatePropV2* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOHFKMFJMLM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CreatePropV2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOHFKMFJMLM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17394210u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOHFKMFJMLM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOHFKMFJMLM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17394260u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOHFKMFJMLM_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOHFKMFJMLM_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_COHLNKLMFAB = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_COHLNKLMFAB { static constexpr ::std::uintptr_t rva = 0x17394600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COHLNKLMFAB"; using Fn = Fn_COHLNKLMFAB; };
    ::System::Boolean COHLNKLMFAB(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOHFKMFJMLM_COHLNKLMFAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOHFKMFJMLM_COHLNKLMFAB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CBMEGBLGKOP = ::RPG::GameCore::EntityClassifyType (*)(void*, const ::MethodInfo*);
    struct Hook_CBMEGBLGKOP { static constexpr ::std::uintptr_t rva = 0x173946D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBMEGBLGKOP"; using Fn = Fn_CBMEGBLGKOP; };
    ::RPG::GameCore::EntityClassifyType CBMEGBLGKOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOHFKMFJMLM_CBMEGBLGKOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EntityClassifyType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOHFKMFJMLM_CBMEGBLGKOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTaskBegin_b_u_2_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnTaskBegin_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0x17394710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskBegin>b__2_0"; using Fn = Fn_m_OnTaskBegin_b_u_2_0; };
    ::System::Void m_OnTaskBegin_b_u_2_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOHFKMFJMLM_ONTASKBEGIN_B_2_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOHFKMFJMLM_ONTASKBEGIN_B_2_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AOHFKMFJMLM) == 0x30, "AOHFKMFJMLM size mismatch");
static_assert(offsetof(AOHFKMFJMLM, KDCJFIMPKLP) == 0x28, "AOHFKMFJMLM.KDCJFIMPKLP offset mismatch");
UNITYSDK_DIAG_POP
