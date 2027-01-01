#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AK_WWISE_BASETYPE_CTOR_OFFSET UNITYSDK_OFFSET(0x21713460)
#define AK_WWISE_BASETYPE_GET_NAME_OFFSET UNITYSDK_OFFSET(0x21713700)
#define AK_WWISE_BASETYPE_GET_ID_OFFSET UNITYSDK_OFFSET(0x21714740)
#define AK_WWISE_BASETYPE_GET_INVALIDID_OFFSET UNITYSDK_OFFSET(0x21714840)
#define AK_WWISE_BASETYPE_ISVALID_OFFSET UNITYSDK_OFFSET(0x21713670)
#define AK_WWISE_BASETYPE_VALIDATE_OFFSET UNITYSDK_OFFSET(0x21714850)
#define AK_WWISE_BASETYPE_VERIFY_OFFSET UNITYSDK_OFFSET(0x21714A40)
#define AK_WWISE_BASETYPE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x21714A50)
#define AK_WWISE_BASETYPE_GET_ID_OFFSET_2 UNITYSDK_OFFSET(0x21714C30)
#define AK_WWISE_BASETYPE_GET_VALUEGUID_OFFSET UNITYSDK_OFFSET(0x21714C40)

namespace AK::Wwise {
namespace offsets {
struct BaseType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46882u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_idInternal = 0x10u;
    static constexpr ::std::size_t kField_valueGuidInternal = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21713460u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x21713700u;
    static constexpr int kSlot_get_Name = 7;
    static constexpr ::std::uintptr_t kRva_get_Id = 0x21714740u;
    static constexpr ::std::uintptr_t kRva_get_InvalidId = 0x21714840u;
    static constexpr ::std::uintptr_t kRva_IsValid = 0x21713670u;
    static constexpr int kSlot_IsValid = 8;
    static constexpr ::std::uintptr_t kRva_Validate = 0x21714850u;
    static constexpr ::std::uintptr_t kRva_Verify = 0x21714A40u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x21714A50u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_get_ID = 0x21714C30u;
    static constexpr ::std::uintptr_t kRva_get_valueGuid = 0x21714C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseType_TypeDefinitionIndex = 46882u;
#pragma pack(push, 1)
class BaseType : public ::Il2CppObject {
public:
    ::System::Int32 idInternal; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::System::Byte>* valueGuidInternal; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21713460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AK_WWISE_BASETYPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AK_WWISE_BASETYPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x21713700u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AK_WWISE_BASETYPE_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AK_WWISE_BASETYPE_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_Id = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Id { static constexpr ::std::uintptr_t rva = 0x21714740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Id"; using Fn = Fn_get_Id; };
    ::System::UInt32 get_Id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AK_WWISE_BASETYPE_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AK_WWISE_BASETYPE_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InvalidId = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_InvalidId { static constexpr ::std::uintptr_t rva = 0x21714840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InvalidId"; using Fn = Fn_get_InvalidId; };
    static ::System::UInt32 get_InvalidId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AK_WWISE_BASETYPE_GET_INVALIDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AK_WWISE_BASETYPE_GET_INVALIDID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsValid { static constexpr ::std::uintptr_t rva = 0x21713670u; static constexpr int slot = 8; static constexpr ::std::string_view name = "IsValid"; using Fn = Fn_IsValid; };
    ::System::Boolean IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AK_WWISE_BASETYPE_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AK_WWISE_BASETYPE_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Validate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Validate { static constexpr ::std::uintptr_t rva = 0x21714850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Validate"; using Fn = Fn_Validate; };
    ::System::Boolean Validate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AK_WWISE_BASETYPE_VALIDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AK_WWISE_BASETYPE_VALIDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Verify = ::System::Void (*)(void*, ::AKRESULT, const ::MethodInfo*);
    struct Hook_Verify { static constexpr ::std::uintptr_t rva = 0x21714A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Verify"; using Fn = Fn_Verify; };
    ::System::Void Verify(::AKRESULT a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AK_WWISE_BASETYPE_VERIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AKRESULT, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AK_WWISE_BASETYPE_VERIFY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x21714A50u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AK_WWISE_BASETYPE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AK_WWISE_BASETYPE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_get_ID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0x21714C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::Int32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AK_WWISE_BASETYPE_GET_ID_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AK_WWISE_BASETYPE_GET_ID_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_valueGuid = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_valueGuid { static constexpr ::std::uintptr_t rva = 0x21714C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_valueGuid"; using Fn = Fn_get_valueGuid; };
    ::Il2CppArray<::System::Byte>* get_valueGuid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AK_WWISE_BASETYPE_GET_VALUEGUID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AK_WWISE_BASETYPE_GET_VALUEGUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseType) == 0x20, "BaseType size mismatch");
static_assert(offsetof(BaseType, idInternal) == 0x10, "BaseType.idInternal offset mismatch");
static_assert(offsetof(BaseType, valueGuidInternal) == 0x18, "BaseType.valueGuidInternal offset mismatch");
UNITYSDK_DIAG_POP
} // namespace AK::Wwise
