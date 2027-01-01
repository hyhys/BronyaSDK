#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ex/Exception.h"

#define SYSTEM_XML_SCHEMA_UPAEXCEPTION_CTOR_OFFSET UNITYSDK_OFFSET(0x21077970)

namespace System::Xml::Schema {
namespace offsets {
struct UpaException_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2064u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_particle1 = 0x88u;
    static constexpr ::std::size_t kField_particle2 = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21077970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UpaException_TypeDefinitionIndex = 2064u;
#pragma pack(push, 1)
class UpaException : public ::System::Exception {
public:
    ::Il2CppObject* particle1; // 0x88
    ::Il2CppObject* particle2; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21077970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_UPAEXCEPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_UPAEXCEPTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UpaException) == 0x98, "UpaException size mismatch");
static_assert(offsetof(UpaException, particle1) == 0x88, "UpaException.particle1 offset mismatch");
static_assert(offsetof(UpaException, particle2) == 0x90, "UpaException.particle2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
