#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_TEXT_REGULAREXPRESSIONS_SHAREDREFERENCE_CTOR_OFFSET UNITYSDK_OFFSET(0x212686A0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_SHAREDREFERENCE_GET_OFFSET UNITYSDK_OFFSET(0x21262F00)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_SHAREDREFERENCE_CACHE_OFFSET UNITYSDK_OFFSET(0x21263140)

namespace System::Text::RegularExpressions {
namespace offsets {
struct SharedReference_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2501u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__ref = 0x10u;
    static constexpr ::std::size_t kField__locked = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212686A0u;
    static constexpr ::std::uintptr_t kRva_Get = 0x21262F00u;
    static constexpr ::std::uintptr_t kRva_Cache = 0x21263140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SharedReference_TypeDefinitionIndex = 2501u;
#pragma pack(push, 1)
class SharedReference : public ::Il2CppObject {
public:
    ::System::WeakReference* _ref; // 0x10
    ::System::Int32 _locked; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212686A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_SHAREDREFERENCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_SHAREDREFERENCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Get = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0x21262F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    ::Il2CppObject* Get(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_SHAREDREFERENCE_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_SHAREDREFERENCE_GET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Cache = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Cache { static constexpr ::std::uintptr_t rva = 0x21263140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Cache"; using Fn = Fn_Cache; };
    ::System::Void Cache(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_SHAREDREFERENCE_CACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_SHAREDREFERENCE_CACHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SharedReference) == 0x20, "SharedReference size mismatch");
static_assert(offsetof(SharedReference, _ref) == 0x10, "SharedReference._ref offset mismatch");
static_assert(offsetof(SharedReference, _locked) == 0x18, "SharedReference._locked offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Text::RegularExpressions
