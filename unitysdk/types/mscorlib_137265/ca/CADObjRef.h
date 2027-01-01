#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CADOBJREF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2AA9A0)

namespace System::Runtime::Remoting::Messaging {
namespace offsets {
struct CADObjRef_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1300u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TypeInfo = 0x10u;
    static constexpr ::std::size_t kField_objref = 0x18u;
    static constexpr ::std::size_t kField_SourceDomain = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2AA9A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CADObjRef_TypeDefinitionIndex = 1300u;
#pragma pack(push, 1)
class CADObjRef : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Byte>* TypeInfo; // 0x10
    ::System::Runtime::Remoting::ObjRef* objref; // 0x18
    ::System::Int32 SourceDomain; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Runtime::Remoting::ObjRef*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2AA9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Runtime::Remoting::ObjRef* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_CADOBJREF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Remoting::ObjRef*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_CADOBJREF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CADObjRef) == 0x28, "CADObjRef size mismatch");
static_assert(offsetof(CADObjRef, TypeInfo) == 0x10, "CADObjRef.TypeInfo offset mismatch");
static_assert(offsetof(CADObjRef, objref) == 0x18, "CADObjRef.objref offset mismatch");
static_assert(offsetof(CADObjRef, SourceDomain) == 0x20, "CADObjRef.SourceDomain offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting::Messaging
