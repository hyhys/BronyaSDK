#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_MESSAGEPACKCODE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DB55630)
#define MESSAGEPACK_MESSAGEPACKCODE_TOMESSAGEPACKTYPE_OFFSET UNITYSDK_OFFSET(0x1DB56330)
#define MESSAGEPACK_MESSAGEPACKCODE_TOFORMATNAME_OFFSET UNITYSDK_OFFSET(0x1DB13A10)
#define MESSAGEPACK_MESSAGEPACKCODE_ISPOSITIVEFIXINT_OFFSET UNITYSDK_OFFSET(0x1DB22F80)
#define MESSAGEPACK_MESSAGEPACKCODE_ISNEGATIVEFIXINT_OFFSET UNITYSDK_OFFSET(0x1DB22F90)
#define MESSAGEPACK_MESSAGEPACKCODE_ISFIXMAP_OFFSET UNITYSDK_OFFSET(0x1DB563C0)
#define MESSAGEPACK_MESSAGEPACKCODE_ISFIXARRAY_OFFSET UNITYSDK_OFFSET(0x1DB56430)
#define MESSAGEPACK_MESSAGEPACKCODE_ISFIXSTR_OFFSET UNITYSDK_OFFSET(0x1DB56490)
#define MESSAGEPACK_MESSAGEPACKCODE_CHECKBITMASK_OFFSET UNITYSDK_OFFSET(0x1DB56420)

namespace MessagePack {
namespace offsets {
struct MessagePackCode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7190u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FormatNameTable = 0x37250u;
    static constexpr ::std::uint32_t kStatic_TypeLookupTable = 0x37258u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DB55630u;
    static constexpr ::std::uintptr_t kRva_ToMessagePackType = 0x1DB56330u;
    static constexpr ::std::uintptr_t kRva_ToFormatName = 0x1DB13A10u;
    static constexpr ::std::uintptr_t kRva_IsPositiveFixInt = 0x1DB22F80u;
    static constexpr ::std::uintptr_t kRva_IsNegativeFixInt = 0x1DB22F90u;
    static constexpr ::std::uintptr_t kRva_IsFixMap = 0x1DB563C0u;
    static constexpr ::std::uintptr_t kRva_IsFixArray = 0x1DB56430u;
    static constexpr ::std::uintptr_t kRva_IsFixStr = 0x1DB56490u;
    static constexpr ::std::uintptr_t kRva_CheckBitmask = 0x1DB56420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessagePackCode_TypeDefinitionIndex = 7190u;
#pragma pack(push, 1)
class MessagePackCode : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_FormatNameTable() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(MessagePackCode_TypeDefinitionIndex, 0x37250u));
    }
    [[nodiscard]] static ::Il2CppArray<::MessagePack::MessagePackType>** StaticGet_TypeLookupTable() noexcept {
        return reinterpret_cast<::Il2CppArray<::MessagePack::MessagePackType>**>(::Il2CppClass::GetStaticFieldFromIndex(MessagePackCode_TypeDefinitionIndex, 0x37258u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DB55630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKCODE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKCODE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ToMessagePackType = ::MessagePack::MessagePackType (*)(::System::Byte, const ::MethodInfo*);
    struct Hook_ToMessagePackType { static constexpr ::std::uintptr_t rva = 0x1DB56330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToMessagePackType"; using Fn = Fn_ToMessagePackType; };
    static ::MessagePack::MessagePackType ToMessagePackType(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKCODE_TOMESSAGEPACKTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MessagePack::MessagePackType (*)(::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKCODE_TOMESSAGEPACKTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToFormatName = ::System::String* (*)(::System::Byte, const ::MethodInfo*);
    struct Hook_ToFormatName { static constexpr ::std::uintptr_t rva = 0x1DB13A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToFormatName"; using Fn = Fn_ToFormatName; };
    static ::System::String* ToFormatName(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKCODE_TOFORMATNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKCODE_TOFORMATNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsPositiveFixInt = ::System::Boolean (*)(::System::Byte, const ::MethodInfo*);
    struct Hook_IsPositiveFixInt { static constexpr ::std::uintptr_t rva = 0x1DB22F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPositiveFixInt"; using Fn = Fn_IsPositiveFixInt; };
    static ::System::Boolean IsPositiveFixInt(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKCODE_ISPOSITIVEFIXINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKCODE_ISPOSITIVEFIXINT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsNegativeFixInt = ::System::Boolean (*)(::System::Byte, const ::MethodInfo*);
    struct Hook_IsNegativeFixInt { static constexpr ::std::uintptr_t rva = 0x1DB22F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNegativeFixInt"; using Fn = Fn_IsNegativeFixInt; };
    static ::System::Boolean IsNegativeFixInt(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKCODE_ISNEGATIVEFIXINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKCODE_ISNEGATIVEFIXINT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsFixMap = ::System::Boolean (*)(::System::Byte, const ::MethodInfo*);
    struct Hook_IsFixMap { static constexpr ::std::uintptr_t rva = 0x1DB563C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFixMap"; using Fn = Fn_IsFixMap; };
    static ::System::Boolean IsFixMap(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKCODE_ISFIXMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKCODE_ISFIXMAP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsFixArray = ::System::Boolean (*)(::System::Byte, const ::MethodInfo*);
    struct Hook_IsFixArray { static constexpr ::std::uintptr_t rva = 0x1DB56430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFixArray"; using Fn = Fn_IsFixArray; };
    static ::System::Boolean IsFixArray(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKCODE_ISFIXARRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKCODE_ISFIXARRAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsFixStr = ::System::Boolean (*)(::System::Byte, const ::MethodInfo*);
    struct Hook_IsFixStr { static constexpr ::std::uintptr_t rva = 0x1DB56490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFixStr"; using Fn = Fn_IsFixStr; };
    static ::System::Boolean IsFixStr(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKCODE_ISFIXSTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKCODE_ISFIXSTR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckBitmask = ::System::Boolean (*)(::System::Byte, ::System::Byte, ::System::Byte, const ::MethodInfo*);
    struct Hook_CheckBitmask { static constexpr ::std::uintptr_t rva = 0x1DB56420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckBitmask"; using Fn = Fn_CheckBitmask; };
    static ::System::Boolean CheckBitmask(::System::Byte a1, ::System::Byte a2, ::System::Byte a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKCODE_CHECKBITMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Byte, ::System::Byte, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKCODE_CHECKBITMASK_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessagePackCode) == 0x10, "MessagePackCode size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack
