#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KHBJDKGNDLO_CTOR_OFFSET UNITYSDK_OFFSET(0xC381650)
#define KHBJDKGNDLO_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC3816A0)
#define KHBJDKGNDLO_AKBLIIBMKPF_OFFSET UNITYSDK_OFFSET(0xC382020)
#define KHBJDKGNDLO_KPOCHFJIECA_OFFSET UNITYSDK_OFFSET(0xC382190)
#define KHBJDKGNDLO_IDMIPCKBHCP_OFFSET UNITYSDK_OFFSET(0xC3822E0)
#define KHBJDKGNDLO_HCMPFDPJCCK_OFFSET UNITYSDK_OFFSET(0xC381830)
#define KHBJDKGNDLO_ABPHNOMKAAI_OFFSET UNITYSDK_OFFSET(0xC381BF0)

namespace offsets {
struct KHBJDKGNDLO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60633u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC381650u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC3816A0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_AKBLIIBMKPF = 0xC382020u;
    static constexpr ::std::uintptr_t kRva_KPOCHFJIECA = 0xC382190u;
    static constexpr ::std::uintptr_t kRva_IDMIPCKBHCP = 0xC3822E0u;
    static constexpr ::std::uintptr_t kRva_HCMPFDPJCCK = 0xC381830u;
    static constexpr ::std::uintptr_t kRva_ABPHNOMKAAI = 0xC381BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KHBJDKGNDLO_TypeDefinitionIndex = 60633u;
#pragma pack(push, 1)
class KHBJDKGNDLO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::OpenTreasureChallenge*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC381650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::OpenTreasureChallenge* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHBJDKGNDLO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::OpenTreasureChallenge*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHBJDKGNDLO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC3816A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHBJDKGNDLO_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHBJDKGNDLO_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AKBLIIBMKPF = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AKBLIIBMKPF { static constexpr ::std::uintptr_t rva = 0xC382020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKBLIIBMKPF"; using Fn = Fn_AKBLIIBMKPF; };
    ::System::Boolean AKBLIIBMKPF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHBJDKGNDLO_AKBLIIBMKPF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHBJDKGNDLO_AKBLIIBMKPF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPOCHFJIECA = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KPOCHFJIECA { static constexpr ::std::uintptr_t rva = 0xC382190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPOCHFJIECA"; using Fn = Fn_KPOCHFJIECA; };
    ::System::UInt32 KPOCHFJIECA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHBJDKGNDLO_KPOCHFJIECA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHBJDKGNDLO_KPOCHFJIECA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IDMIPCKBHCP = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IDMIPCKBHCP { static constexpr ::std::uintptr_t rva = 0xC3822E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDMIPCKBHCP"; using Fn = Fn_IDMIPCKBHCP; };
    ::System::Boolean IDMIPCKBHCP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHBJDKGNDLO_IDMIPCKBHCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHBJDKGNDLO_IDMIPCKBHCP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HCMPFDPJCCK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HCMPFDPJCCK { static constexpr ::std::uintptr_t rva = 0xC381830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCMPFDPJCCK"; using Fn = Fn_HCMPFDPJCCK; };
    ::System::Void HCMPFDPJCCK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHBJDKGNDLO_HCMPFDPJCCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHBJDKGNDLO_HCMPFDPJCCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ABPHNOMKAAI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABPHNOMKAAI { static constexpr ::std::uintptr_t rva = 0xC381BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABPHNOMKAAI"; using Fn = Fn_ABPHNOMKAAI; };
    ::System::Void ABPHNOMKAAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHBJDKGNDLO_ABPHNOMKAAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHBJDKGNDLO_ABPHNOMKAAI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
