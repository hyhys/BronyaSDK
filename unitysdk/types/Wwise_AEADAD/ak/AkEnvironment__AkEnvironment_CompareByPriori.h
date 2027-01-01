#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKENVIRONMENT_AKENVIRONMENT_COMPAREBYPRIORITY_CTOR_OFFSET UNITYSDK_OFFSET(0x21736110)
#define AKENVIRONMENT_AKENVIRONMENT_COMPAREBYPRIORITY_COMPARE_OFFSET UNITYSDK_OFFSET(0x21736130)

namespace offsets {
struct AkEnvironment__AkEnvironment_CompareByPriority_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46821u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21736110u;
    static constexpr ::std::uintptr_t kRva_Compare = 0x21736130u;
    static constexpr int kSlot_Compare = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkEnvironment__AkEnvironment_CompareByPriority_TypeDefinitionIndex = 46821u;
#pragma pack(push, 1)
class AkEnvironment__AkEnvironment_CompareByPriority : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21736110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKENVIRONMENT_AKENVIRONMENT_COMPAREBYPRIORITY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKENVIRONMENT_AKENVIRONMENT_COMPAREBYPRIORITY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Compare = ::System::Int32 (*)(void*, ::AkEnvironment*, ::AkEnvironment*, const ::MethodInfo*);
    struct Hook_Compare { static constexpr ::std::uintptr_t rva = 0x21736130u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare; };
    ::System::Int32 Compare(::AkEnvironment* a1, ::AkEnvironment* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKENVIRONMENT_AKENVIRONMENT_COMPAREBYPRIORITY_COMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::AkEnvironment*, ::AkEnvironment*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKENVIRONMENT_AKENVIRONMENT_COMPAREBYPRIORITY_COMPARE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Compare(::AkEnvironment* a1, ::AkEnvironment* a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkEnvironment__AkEnvironment_CompareByPriority) == 0x10, "AkEnvironment__AkEnvironment_CompareByPriority size mismatch");
UNITYSDK_DIAG_POP
