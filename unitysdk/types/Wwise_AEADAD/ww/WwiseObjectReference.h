#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"

#define WWISEOBJECTREFERENCE_CTOR_OFFSET UNITYSDK_OFFSET(0x217DD350)
#define WWISEOBJECTREFERENCE_GET_GUID_OFFSET UNITYSDK_OFFSET(0x217B05D0)
#define WWISEOBJECTREFERENCE_GET_OBJECTNAME_OFFSET UNITYSDK_OFFSET(0x217DD570)
#define WWISEOBJECTREFERENCE_GET_DISPLAYNAME_OFFSET UNITYSDK_OFFSET(0x217DD580)
#define WWISEOBJECTREFERENCE_GET_ID_OFFSET UNITYSDK_OFFSET(0x217DD590)

namespace offsets {
struct WwiseObjectReference_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46788u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_objectName = 0x18u;
    static constexpr ::std::size_t kField_id = 0x20u;
    static constexpr ::std::size_t kField_guid = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217DD350u;
    static constexpr ::std::uintptr_t kRva_get_Guid = 0x217B05D0u;
    static constexpr ::std::uintptr_t kRva_get_ObjectName = 0x217DD570u;
    static constexpr ::std::uintptr_t kRva_get_DisplayName = 0x217DD580u;
    static constexpr int kSlot_get_DisplayName = 4;
    static constexpr ::std::uintptr_t kRva_get_Id = 0x217DD590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WwiseObjectReference_TypeDefinitionIndex = 46788u;
#pragma pack(push, 1)
class WwiseObjectReference : public ::UnityEngine::ScriptableObject {
public:
    ::System::String* objectName; // 0x18
    ::System::UInt32 id; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* guid; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217DD350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || WWISEOBJECTREFERENCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + WWISEOBJECTREFERENCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Guid = ::System::Guid (*)(void*, const ::MethodInfo*);
    struct Hook_get_Guid { static constexpr ::std::uintptr_t rva = 0x217B05D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Guid"; using Fn = Fn_get_Guid; };
    ::System::Guid get_Guid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || WWISEOBJECTREFERENCE_GET_GUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Guid (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + WWISEOBJECTREFERENCE_GET_GUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ObjectName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ObjectName { static constexpr ::std::uintptr_t rva = 0x217DD570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ObjectName"; using Fn = Fn_get_ObjectName; };
    ::System::String* get_ObjectName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || WWISEOBJECTREFERENCE_GET_OBJECTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + WWISEOBJECTREFERENCE_GET_OBJECTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisplayName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayName { static constexpr ::std::uintptr_t rva = 0x217DD580u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_DisplayName"; using Fn = Fn_get_DisplayName; };
    ::System::String* get_DisplayName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || WWISEOBJECTREFERENCE_GET_DISPLAYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + WWISEOBJECTREFERENCE_GET_DISPLAYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_DisplayName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Id = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Id { static constexpr ::std::uintptr_t rva = 0x217DD590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Id"; using Fn = Fn_get_Id; };
    ::System::UInt32 get_Id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || WWISEOBJECTREFERENCE_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + WWISEOBJECTREFERENCE_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WwiseObjectReference) == 0x30, "WwiseObjectReference size mismatch");
static_assert(offsetof(WwiseObjectReference, objectName) == 0x18, "WwiseObjectReference.objectName offset mismatch");
static_assert(offsetof(WwiseObjectReference, id) == 0x20, "WwiseObjectReference.id offset mismatch");
static_assert(offsetof(WwiseObjectReference, guid) == 0x28, "WwiseObjectReference.guid offset mismatch");
UNITYSDK_DIAG_POP
