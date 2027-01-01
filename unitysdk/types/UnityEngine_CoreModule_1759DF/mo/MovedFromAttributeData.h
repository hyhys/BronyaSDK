#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_SCRIPTING_APIUPDATING_MOVEDFROMATTRIBUTEDATA_SET_OFFSET UNITYSDK_OFFSET(0x3F18740)

namespace UnityEngine::Scripting::APIUpdating {
namespace offsets {
struct MovedFromAttributeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4506u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_className = 0x0u;
    static constexpr ::std::size_t kField_nameSpace = 0x8u;
    static constexpr ::std::size_t kField_assembly = 0x10u;
    static constexpr ::std::size_t kField_classHasChanged = 0x18u;
    static constexpr ::std::size_t kField_nameSpaceHasChanged = 0x19u;
    static constexpr ::std::size_t kField_assemblyHasChanged = 0x1Au;
    static constexpr ::std::size_t kField_autoUdpateAPI = 0x1Bu;
    static constexpr ::std::uintptr_t kRva_Set = 0x3F18740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MovedFromAttributeData_TypeDefinitionIndex = 4506u;
#pragma pack(push, 1)
struct MovedFromAttributeData {
    ::System::String* className; // 0x0
    ::System::String* nameSpace; // 0x8
    ::System::String* assembly; // 0x10
    ::System::Boolean classHasChanged; // 0x18
    ::System::Boolean nameSpaceHasChanged; // 0x19
    ::System::Boolean assemblyHasChanged; // 0x1A
    ::System::Boolean autoUdpateAPI; // 0x1B
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Set = ::System::Void (*)(void*, ::System::Boolean, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Set { static constexpr ::std::uintptr_t rva = 0x3F18740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Set"; using Fn = Fn_Set; };
    ::System::Void Set(::System::Boolean a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCRIPTING_APIUPDATING_MOVEDFROMATTRIBUTEDATA_SET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCRIPTING_APIUPDATING_MOVEDFROMATTRIBUTEDATA_SET_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MovedFromAttributeData) == 0x20, "MovedFromAttributeData size mismatch");
static_assert(offsetof(MovedFromAttributeData, className) == 0x0, "MovedFromAttributeData.className offset mismatch");
static_assert(offsetof(MovedFromAttributeData, nameSpace) == 0x8, "MovedFromAttributeData.nameSpace offset mismatch");
static_assert(offsetof(MovedFromAttributeData, assembly) == 0x10, "MovedFromAttributeData.assembly offset mismatch");
static_assert(offsetof(MovedFromAttributeData, classHasChanged) == 0x18, "MovedFromAttributeData.classHasChanged offset mismatch");
static_assert(offsetof(MovedFromAttributeData, nameSpaceHasChanged) == 0x19, "MovedFromAttributeData.nameSpaceHasChanged offset mismatch");
static_assert(offsetof(MovedFromAttributeData, assemblyHasChanged) == 0x1A, "MovedFromAttributeData.assemblyHasChanged offset mismatch");
static_assert(offsetof(MovedFromAttributeData, autoUdpateAPI) == 0x1B, "MovedFromAttributeData.autoUdpateAPI offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Scripting::APIUpdating
