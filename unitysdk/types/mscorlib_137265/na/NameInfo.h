#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/in/InternalArrayTypeE.h"
#include "unitysdk/types/mscorlib_137265/in/InternalPrimitiveTypeE.h"

#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_NAMEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2DFDA0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_NAMEINFO_INIT_OFFSET UNITYSDK_OFFSET(0x1E2DFDB0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_NAMEINFO_GET_ISSEALED_OFFSET UNITYSDK_OFFSET(0x1E2DFDC0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_NAMEINFO_GET_NINAME_OFFSET UNITYSDK_OFFSET(0x1E2DFE70)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_NAMEINFO_SET_NINAME_OFFSET UNITYSDK_OFFSET(0x1E2DFF10)

namespace System::Runtime::Serialization::Formatters::Binary {
namespace offsets {
struct NameInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1199u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NItype = 0x10u;
    static constexpr ::std::size_t kField_NIFullName = 0x18u;
    static constexpr ::std::size_t kField_NIprimitiveTypeEnum = 0x20u;
    static constexpr ::std::size_t kField_NIarrayEnum = 0x24u;
    static constexpr ::std::size_t kField_NIisArrayItem = 0x28u;
    static constexpr ::std::size_t kField_NIsealedStatusChecked = 0x29u;
    static constexpr ::std::size_t kField_NIisSealed = 0x2Au;
    static constexpr ::std::size_t kField_NItransmitTypeOnObject = 0x2Bu;
    static constexpr ::std::size_t kField_NIisParentTypeOnObject = 0x2Cu;
    static constexpr ::std::size_t kField_NIisArray = 0x2Du;
    static constexpr ::std::size_t kField_NItransmitTypeOnMember = 0x2Eu;
    static constexpr ::std::size_t kField_NIobjectId = 0x30u;
    static constexpr ::std::size_t kField_NIassemId = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2DFDA0u;
    static constexpr ::std::uintptr_t kRva_Init = 0x1E2DFDB0u;
    static constexpr ::std::uintptr_t kRva_get_IsSealed = 0x1E2DFDC0u;
    static constexpr ::std::uintptr_t kRva_get_NIname = 0x1E2DFE70u;
    static constexpr ::std::uintptr_t kRva_set_NIname = 0x1E2DFF10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NameInfo_TypeDefinitionIndex = 1199u;
#pragma pack(push, 1)
class NameInfo : public ::Il2CppObject {
public:
    ::System::Type* NItype; // 0x10
    ::System::String* NIFullName; // 0x18
    ::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE NIprimitiveTypeEnum; // 0x20
    ::System::Runtime::Serialization::Formatters::Binary::InternalArrayTypeE NIarrayEnum; // 0x24
    ::System::Boolean NIisArrayItem; // 0x28
    ::System::Boolean NIsealedStatusChecked; // 0x29
    ::System::Boolean NIisSealed; // 0x2A
    ::System::Boolean NItransmitTypeOnObject; // 0x2B
    ::System::Boolean NIisParentTypeOnObject; // 0x2C
    ::System::Boolean NIisArray; // 0x2D
    ::System::Boolean NItransmitTypeOnMember; // 0x2E
    ::std::uint8_t _pad_0x2F[0x1];
    ::System::Int64 NIobjectId; // 0x30
    ::System::Int64 NIassemId; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2DFDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_NAMEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_NAMEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1E2DFDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_NAMEINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_NAMEINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSealed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSealed { static constexpr ::std::uintptr_t rva = 0x1E2DFDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSealed"; using Fn = Fn_get_IsSealed; };
    ::System::Boolean get_IsSealed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_NAMEINFO_GET_ISSEALED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_NAMEINFO_GET_ISSEALED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NIname = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NIname { static constexpr ::std::uintptr_t rva = 0x1E2DFE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NIname"; using Fn = Fn_get_NIname; };
    ::System::String* get_NIname(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_NAMEINFO_GET_NINAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_NAMEINFO_GET_NINAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NIname = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_NIname { static constexpr ::std::uintptr_t rva = 0x1E2DFF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NIname"; using Fn = Fn_set_NIname; };
    ::System::Void set_NIname(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_NAMEINFO_SET_NINAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_NAMEINFO_SET_NINAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NameInfo) == 0x40, "NameInfo size mismatch");
static_assert(offsetof(NameInfo, NItype) == 0x10, "NameInfo.NItype offset mismatch");
static_assert(offsetof(NameInfo, NIFullName) == 0x18, "NameInfo.NIFullName offset mismatch");
static_assert(offsetof(NameInfo, NIprimitiveTypeEnum) == 0x20, "NameInfo.NIprimitiveTypeEnum offset mismatch");
static_assert(offsetof(NameInfo, NIarrayEnum) == 0x24, "NameInfo.NIarrayEnum offset mismatch");
static_assert(offsetof(NameInfo, NIisArrayItem) == 0x28, "NameInfo.NIisArrayItem offset mismatch");
static_assert(offsetof(NameInfo, NIsealedStatusChecked) == 0x29, "NameInfo.NIsealedStatusChecked offset mismatch");
static_assert(offsetof(NameInfo, NIisSealed) == 0x2A, "NameInfo.NIisSealed offset mismatch");
static_assert(offsetof(NameInfo, NItransmitTypeOnObject) == 0x2B, "NameInfo.NItransmitTypeOnObject offset mismatch");
static_assert(offsetof(NameInfo, NIisParentTypeOnObject) == 0x2C, "NameInfo.NIisParentTypeOnObject offset mismatch");
static_assert(offsetof(NameInfo, NIisArray) == 0x2D, "NameInfo.NIisArray offset mismatch");
static_assert(offsetof(NameInfo, NItransmitTypeOnMember) == 0x2E, "NameInfo.NItransmitTypeOnMember offset mismatch");
static_assert(offsetof(NameInfo, NIobjectId) == 0x30, "NameInfo.NIobjectId offset mismatch");
static_assert(offsetof(NameInfo, NIassemId) == 0x38, "NameInfo.NIassemId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Serialization::Formatters::Binary
