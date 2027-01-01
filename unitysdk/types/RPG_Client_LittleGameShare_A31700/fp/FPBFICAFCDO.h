#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FPBFICAFCDO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5EB850)
#define FPBFICAFCDO_GETLITTLEGAMECONFIGMATCHER_OFFSET UNITYSDK_OFFSET(0x1E5EB5D0)
#define FPBFICAFCDO_GETPREDICATEMATCHER_OFFSET UNITYSDK_OFFSET(0x1E5EB670)
#define FPBFICAFCDO_GETREPLICATEDMATCHER_OFFSET UNITYSDK_OFFSET(0x1E5EB710)
#define FPBFICAFCDO_GETTRANSFORMMATCHER_OFFSET UNITYSDK_OFFSET(0x1E5EB7B0)

namespace offsets {
struct FPBFICAFCDO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38624u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5EB850u;
    static constexpr ::std::uintptr_t kRva_GetLittleGameConfigMatcher = 0x1E5EB5D0u;
    static constexpr int kSlot_GetLittleGameConfigMatcher = 32;
    static constexpr ::std::uintptr_t kRva_GetPredicateMatcher = 0x1E5EB670u;
    static constexpr int kSlot_GetPredicateMatcher = 33;
    static constexpr ::std::uintptr_t kRva_GetReplicatedMatcher = 0x1E5EB710u;
    static constexpr int kSlot_GetReplicatedMatcher = 34;
    static constexpr ::std::uintptr_t kRva_GetTransformMatcher = 0x1E5EB7B0u;
    static constexpr int kSlot_GetTransformMatcher = 35;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPBFICAFCDO_TypeDefinitionIndex = 38624u;
#pragma pack(push, 1)
class FPBFICAFCDO : public ::Il2CppObject {
public:
    using u_u_c = ::FPBFICAFCDO__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5EB850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBFICAFCDO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBFICAFCDO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLittleGameConfigMatcher = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLittleGameConfigMatcher { static constexpr ::std::uintptr_t rva = 0x1E5EB5D0u; static constexpr int slot = 32; static constexpr ::std::string_view name = "GetLittleGameConfigMatcher"; using Fn = Fn_GetLittleGameConfigMatcher; };
    ::Il2CppObject* GetLittleGameConfigMatcher(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBFICAFCDO_GETLITTLEGAMECONFIGMATCHER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBFICAFCDO_GETLITTLEGAMECONFIGMATCHER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetLittleGameConfigMatcher() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_GetPredicateMatcher = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPredicateMatcher { static constexpr ::std::uintptr_t rva = 0x1E5EB670u; static constexpr int slot = 33; static constexpr ::std::string_view name = "GetPredicateMatcher"; using Fn = Fn_GetPredicateMatcher; };
    ::Il2CppObject* GetPredicateMatcher(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBFICAFCDO_GETPREDICATEMATCHER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBFICAFCDO_GETPREDICATEMATCHER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetPredicateMatcher() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_GetReplicatedMatcher = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetReplicatedMatcher { static constexpr ::std::uintptr_t rva = 0x1E5EB710u; static constexpr int slot = 34; static constexpr ::std::string_view name = "GetReplicatedMatcher"; using Fn = Fn_GetReplicatedMatcher; };
    ::Il2CppObject* GetReplicatedMatcher(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBFICAFCDO_GETREPLICATEDMATCHER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBFICAFCDO_GETREPLICATEDMATCHER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetReplicatedMatcher() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_GetTransformMatcher = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTransformMatcher { static constexpr ::std::uintptr_t rva = 0x1E5EB7B0u; static constexpr int slot = 35; static constexpr ::std::string_view name = "GetTransformMatcher"; using Fn = Fn_GetTransformMatcher; };
    ::Il2CppObject* GetTransformMatcher(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBFICAFCDO_GETTRANSFORMMATCHER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBFICAFCDO_GETTRANSFORMMATCHER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetTransformMatcher() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
