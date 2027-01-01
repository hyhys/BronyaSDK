#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TMPRO_FASTACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x2148DB10)
#define TMPRO_FASTACTION_ADD_OFFSET UNITYSDK_OFFSET(0x2148D8A0)
#define TMPRO_FASTACTION_REMOVE_OFFSET UNITYSDK_OFFSET(0x2148D9A0)
#define TMPRO_FASTACTION_CALL_OFFSET UNITYSDK_OFFSET(0x2148DAA0)

namespace TMPro {
namespace offsets {
struct FastAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46435u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_delegates = 0x10u;
    static constexpr ::std::size_t kField_lookup = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2148DB10u;
    static constexpr ::std::uintptr_t kRva_Add = 0x2148D8A0u;
    static constexpr ::std::uintptr_t kRva_Remove = 0x2148D9A0u;
    static constexpr ::std::uintptr_t kRva_Call = 0x2148DAA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FastAction_TypeDefinitionIndex = 46435u;
#pragma pack(push, 1)
class FastAction : public ::Il2CppObject {
public:
    ::Il2CppObject* delegates; // 0x10
    ::Il2CppDictionary<::System::Action*, ::Il2CppObject*>* lookup; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2148DB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_FASTACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_FASTACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Add = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x2148D8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Void Add(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_FASTACTION_ADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_FASTACTION_ADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Remove = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Remove { static constexpr ::std::uintptr_t rva = 0x2148D9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove; };
    ::System::Void Remove(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_FASTACTION_REMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_FASTACTION_REMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Call = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Call { static constexpr ::std::uintptr_t rva = 0x2148DAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Call"; using Fn = Fn_Call; };
    ::System::Void Call(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_FASTACTION_CALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_FASTACTION_CALL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FastAction) == 0x20, "FastAction size mismatch");
static_assert(offsetof(FastAction, delegates) == 0x10, "FastAction.delegates offset mismatch");
static_assert(offsetof(FastAction, lookup) == 0x18, "FastAction.lookup offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
