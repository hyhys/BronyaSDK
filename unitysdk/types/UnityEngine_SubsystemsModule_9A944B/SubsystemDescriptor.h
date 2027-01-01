#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_SUBSYSTEMDESCRIPTOR_CTOR_OFFSET UNITYSDK_OFFSET(0x21645030)
#define UNITYENGINE_SUBSYSTEMDESCRIPTOR_GET_ID_OFFSET UNITYSDK_OFFSET(0x21645020)

namespace UnityEngine {
namespace offsets {
struct SubsystemDescriptor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5848u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__id_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21645030u;
    static constexpr ::std::uintptr_t kRva_get_id = 0x21645020u;
    static constexpr int kSlot_get_id = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SubsystemDescriptor_TypeDefinitionIndex = 5848u;
#pragma pack(push, 1)
class SubsystemDescriptor : public ::Il2CppObject {
public:
    ::System::String* _id_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21645030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SUBSYSTEMDESCRIPTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SUBSYSTEMDESCRIPTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_id = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_id { static constexpr ::std::uintptr_t rva = 0x21645020u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_id"; using Fn = Fn_get_id; };
    ::System::String* get_id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SUBSYSTEMDESCRIPTOR_GET_ID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SUBSYSTEMDESCRIPTOR_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_id() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SubsystemDescriptor) == 0x18, "SubsystemDescriptor size mismatch");
static_assert(offsetof(SubsystemDescriptor, _id_k_u_BackingField) == 0x10, "SubsystemDescriptor._id_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
