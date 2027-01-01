#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ha/Hashtable.h"

#define SYSTEM_RUNTIME_SERIALIZATION_SURROGATEHASHTABLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E306CC0)
#define SYSTEM_RUNTIME_SERIALIZATION_SURROGATEHASHTABLE_KEYEQUALS_OFFSET UNITYSDK_OFFSET(0x1E306CD0)

namespace System::Runtime::Serialization {
namespace offsets {
struct SurrogateHashtable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1138u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E306CC0u;
    static constexpr ::std::uintptr_t kRva_KeyEquals = 0x1E306CD0u;
    static constexpr int kSlot_KeyEquals = 36;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SurrogateHashtable_TypeDefinitionIndex = 1138u;
#pragma pack(push, 1)
class SurrogateHashtable : public ::System::Collections::Hashtable {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E306CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SURROGATEHASHTABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SURROGATEHASHTABLE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KeyEquals = ::System::Boolean (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KeyEquals { static constexpr ::std::uintptr_t rva = 0x1E306CD0u; static constexpr int slot = 36; static constexpr ::std::string_view name = "KeyEquals"; using Fn = Fn_KeyEquals; };
    ::System::Boolean KeyEquals(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SURROGATEHASHTABLE_KEYEQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SURROGATEHASHTABLE_KEYEQUALS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KeyEquals(::Il2CppObject* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 36, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SurrogateHashtable) == 0x50, "SurrogateHashtable size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Serialization
