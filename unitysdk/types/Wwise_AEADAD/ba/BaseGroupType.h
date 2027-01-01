#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Wwise_AEADAD/ba/BaseType.h"

#define AK_WWISE_BASEGROUPTYPE_CTOR_OFFSET UNITYSDK_OFFSET(0x21714730)
#define AK_WWISE_BASEGROUPTYPE_GET_GROUPWWISEOBJECTREFERENCE_OFFSET UNITYSDK_OFFSET(0x217142F0)
#define AK_WWISE_BASEGROUPTYPE_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0x21714460)
#define AK_WWISE_BASEGROUPTYPE_ISVALID_OFFSET UNITYSDK_OFFSET(0x217144A0)
#define AK_WWISE_BASEGROUPTYPE_GET_GROUPID_OFFSET_2 UNITYSDK_OFFSET(0x21714550)
#define AK_WWISE_BASEGROUPTYPE_GET_GROUPGUID_OFFSET UNITYSDK_OFFSET(0x21714590)

namespace AK::Wwise {
namespace offsets {
struct BaseGroupType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46881u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_groupIdInternal = 0x20u;
    static constexpr ::std::size_t kField_groupGuidInternal = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21714730u;
    static constexpr ::std::uintptr_t kRva_get_GroupWwiseObjectReference = 0x217142F0u;
    static constexpr ::std::uintptr_t kRva_get_GroupId = 0x21714460u;
    static constexpr ::std::uintptr_t kRva_IsValid = 0x217144A0u;
    static constexpr int kSlot_IsValid = 8;
    static constexpr ::std::uintptr_t kRva_get_groupID = 0x21714550u;
    static constexpr ::std::uintptr_t kRva_get_groupGuid = 0x21714590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseGroupType_TypeDefinitionIndex = 46881u;
#pragma pack(push, 1)
class BaseGroupType : public ::AK::Wwise::BaseType {
public:
    ::System::Int32 groupIdInternal; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppArray<::System::Byte>* groupGuidInternal; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21714730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AK_WWISE_BASEGROUPTYPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AK_WWISE_BASEGROUPTYPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupWwiseObjectReference = ::WwiseObjectReference* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupWwiseObjectReference { static constexpr ::std::uintptr_t rva = 0x217142F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupWwiseObjectReference"; using Fn = Fn_get_GroupWwiseObjectReference; };
    ::WwiseObjectReference* get_GroupWwiseObjectReference(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AK_WWISE_BASEGROUPTYPE_GET_GROUPWWISEOBJECTREFERENCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::WwiseObjectReference* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AK_WWISE_BASEGROUPTYPE_GET_GROUPWWISEOBJECTREFERENCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupId { static constexpr ::std::uintptr_t rva = 0x21714460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupId"; using Fn = Fn_get_GroupId; };
    ::System::UInt32 get_GroupId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AK_WWISE_BASEGROUPTYPE_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AK_WWISE_BASEGROUPTYPE_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsValid { static constexpr ::std::uintptr_t rva = 0x217144A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "IsValid"; using Fn = Fn_IsValid; };
    ::System::Boolean IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AK_WWISE_BASEGROUPTYPE_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AK_WWISE_BASEGROUPTYPE_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_groupID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_groupID { static constexpr ::std::uintptr_t rva = 0x21714550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_groupID"; using Fn = Fn_get_groupID; };
    ::System::Int32 get_groupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AK_WWISE_BASEGROUPTYPE_GET_GROUPID_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AK_WWISE_BASEGROUPTYPE_GET_GROUPID_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_groupGuid = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_groupGuid { static constexpr ::std::uintptr_t rva = 0x21714590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_groupGuid"; using Fn = Fn_get_groupGuid; };
    ::Il2CppArray<::System::Byte>* get_groupGuid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AK_WWISE_BASEGROUPTYPE_GET_GROUPGUID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AK_WWISE_BASEGROUPTYPE_GET_GROUPGUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseGroupType) == 0x30, "BaseGroupType size mismatch");
static_assert(offsetof(BaseGroupType, groupIdInternal) == 0x20, "BaseGroupType.groupIdInternal offset mismatch");
static_assert(offsetof(BaseGroupType, groupGuidInternal) == 0x28, "BaseGroupType.groupGuidInternal offset mismatch");
UNITYSDK_DIAG_POP
} // namespace AK::Wwise
