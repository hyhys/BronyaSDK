#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ev/EventArgs.h"

#define SYSTEM_XML_SERIALIZATION_UNREFERENCEDOBJECTEVENTARGS_CTOR_OFFSET UNITYSDK_OFFSET(0x210AE440)

namespace System::Xml::Serialization {
namespace offsets {
struct UnreferencedObjectEventArgs_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1988u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_o = 0x10u;
    static constexpr ::std::size_t kField_id = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210AE440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnreferencedObjectEventArgs_TypeDefinitionIndex = 1988u;
#pragma pack(push, 1)
class UnreferencedObjectEventArgs : public ::System::EventArgs {
public:
    ::Il2CppObject* o; // 0x10
    ::System::String* id; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210AE440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_UNREFERENCEDOBJECTEVENTARGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_UNREFERENCEDOBJECTEVENTARGS_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnreferencedObjectEventArgs) == 0x20, "UnreferencedObjectEventArgs size mismatch");
static_assert(offsetof(UnreferencedObjectEventArgs, o) == 0x10, "UnreferencedObjectEventArgs.o offset mismatch");
static_assert(offsetof(UnreferencedObjectEventArgs, id) == 0x18, "UnreferencedObjectEventArgs.id offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Serialization
