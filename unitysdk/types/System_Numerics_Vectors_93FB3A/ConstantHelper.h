#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NUMERICS_CONSTANTHELPER_GETBYTEWITHALLBITSSET_OFFSET UNITYSDK_OFFSET(0x210110D0)
#define SYSTEM_NUMERICS_CONSTANTHELPER_GETSBYTEWITHALLBITSSET_OFFSET UNITYSDK_OFFSET(0x210110E0)
#define SYSTEM_NUMERICS_CONSTANTHELPER_GETUINT16WITHALLBITSSET_OFFSET UNITYSDK_OFFSET(0x210110F0)
#define SYSTEM_NUMERICS_CONSTANTHELPER_GETINT16WITHALLBITSSET_OFFSET UNITYSDK_OFFSET(0x21011100)
#define SYSTEM_NUMERICS_CONSTANTHELPER_GETUINT32WITHALLBITSSET_OFFSET UNITYSDK_OFFSET(0x21011110)
#define SYSTEM_NUMERICS_CONSTANTHELPER_GETINT32WITHALLBITSSET_OFFSET UNITYSDK_OFFSET(0x21011120)
#define SYSTEM_NUMERICS_CONSTANTHELPER_GETUINT64WITHALLBITSSET_OFFSET UNITYSDK_OFFSET(0x21011130)
#define SYSTEM_NUMERICS_CONSTANTHELPER_GETINT64WITHALLBITSSET_OFFSET UNITYSDK_OFFSET(0x21011140)
#define SYSTEM_NUMERICS_CONSTANTHELPER_GETSINGLEWITHALLBITSSET_OFFSET UNITYSDK_OFFSET(0x21011150)
#define SYSTEM_NUMERICS_CONSTANTHELPER_GETDOUBLEWITHALLBITSSET_OFFSET UNITYSDK_OFFSET(0x21011160)

namespace System::Numerics {
namespace offsets {
struct ConstantHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3856u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetByteWithAllBitsSet = 0x210110D0u;
    static constexpr ::std::uintptr_t kRva_GetSByteWithAllBitsSet = 0x210110E0u;
    static constexpr ::std::uintptr_t kRva_GetUInt16WithAllBitsSet = 0x210110F0u;
    static constexpr ::std::uintptr_t kRva_GetInt16WithAllBitsSet = 0x21011100u;
    static constexpr ::std::uintptr_t kRva_GetUInt32WithAllBitsSet = 0x21011110u;
    static constexpr ::std::uintptr_t kRva_GetInt32WithAllBitsSet = 0x21011120u;
    static constexpr ::std::uintptr_t kRva_GetUInt64WithAllBitsSet = 0x21011130u;
    static constexpr ::std::uintptr_t kRva_GetInt64WithAllBitsSet = 0x21011140u;
    static constexpr ::std::uintptr_t kRva_GetSingleWithAllBitsSet = 0x21011150u;
    static constexpr ::std::uintptr_t kRva_GetDoubleWithAllBitsSet = 0x21011160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConstantHelper_TypeDefinitionIndex = 3856u;
#pragma pack(push, 1)
class ConstantHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetByteWithAllBitsSet = ::System::Byte (*)(const ::MethodInfo*);
    struct Hook_GetByteWithAllBitsSet { static constexpr ::std::uintptr_t rva = 0x210110D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetByteWithAllBitsSet"; using Fn = Fn_GetByteWithAllBitsSet; };
    static ::System::Byte GetByteWithAllBitsSet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_CONSTANTHELPER_GETBYTEWITHALLBITSSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_CONSTANTHELPER_GETBYTEWITHALLBITSSET_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetSByteWithAllBitsSet = ::System::SByte (*)(const ::MethodInfo*);
    struct Hook_GetSByteWithAllBitsSet { static constexpr ::std::uintptr_t rva = 0x210110E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSByteWithAllBitsSet"; using Fn = Fn_GetSByteWithAllBitsSet; };
    static ::System::SByte GetSByteWithAllBitsSet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_CONSTANTHELPER_GETSBYTEWITHALLBITSSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::SByte (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_CONSTANTHELPER_GETSBYTEWITHALLBITSSET_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetUInt16WithAllBitsSet = ::System::UInt16 (*)(const ::MethodInfo*);
    struct Hook_GetUInt16WithAllBitsSet { static constexpr ::std::uintptr_t rva = 0x210110F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUInt16WithAllBitsSet"; using Fn = Fn_GetUInt16WithAllBitsSet; };
    static ::System::UInt16 GetUInt16WithAllBitsSet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_CONSTANTHELPER_GETUINT16WITHALLBITSSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt16 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_CONSTANTHELPER_GETUINT16WITHALLBITSSET_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetInt16WithAllBitsSet = ::System::Int16 (*)(const ::MethodInfo*);
    struct Hook_GetInt16WithAllBitsSet { static constexpr ::std::uintptr_t rva = 0x21011100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInt16WithAllBitsSet"; using Fn = Fn_GetInt16WithAllBitsSet; };
    static ::System::Int16 GetInt16WithAllBitsSet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_CONSTANTHELPER_GETINT16WITHALLBITSSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int16 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_CONSTANTHELPER_GETINT16WITHALLBITSSET_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetUInt32WithAllBitsSet = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetUInt32WithAllBitsSet { static constexpr ::std::uintptr_t rva = 0x21011110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUInt32WithAllBitsSet"; using Fn = Fn_GetUInt32WithAllBitsSet; };
    static ::System::UInt32 GetUInt32WithAllBitsSet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_CONSTANTHELPER_GETUINT32WITHALLBITSSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_CONSTANTHELPER_GETUINT32WITHALLBITSSET_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetInt32WithAllBitsSet = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetInt32WithAllBitsSet { static constexpr ::std::uintptr_t rva = 0x21011120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInt32WithAllBitsSet"; using Fn = Fn_GetInt32WithAllBitsSet; };
    static ::System::Int32 GetInt32WithAllBitsSet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_CONSTANTHELPER_GETINT32WITHALLBITSSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_CONSTANTHELPER_GETINT32WITHALLBITSSET_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetUInt64WithAllBitsSet = ::System::UInt64 (*)(const ::MethodInfo*);
    struct Hook_GetUInt64WithAllBitsSet { static constexpr ::std::uintptr_t rva = 0x21011130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUInt64WithAllBitsSet"; using Fn = Fn_GetUInt64WithAllBitsSet; };
    static ::System::UInt64 GetUInt64WithAllBitsSet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_CONSTANTHELPER_GETUINT64WITHALLBITSSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_CONSTANTHELPER_GETUINT64WITHALLBITSSET_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetInt64WithAllBitsSet = ::System::Int64 (*)(const ::MethodInfo*);
    struct Hook_GetInt64WithAllBitsSet { static constexpr ::std::uintptr_t rva = 0x21011140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInt64WithAllBitsSet"; using Fn = Fn_GetInt64WithAllBitsSet; };
    static ::System::Int64 GetInt64WithAllBitsSet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_CONSTANTHELPER_GETINT64WITHALLBITSSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_CONSTANTHELPER_GETINT64WITHALLBITSSET_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetSingleWithAllBitsSet = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_GetSingleWithAllBitsSet { static constexpr ::std::uintptr_t rva = 0x21011150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSingleWithAllBitsSet"; using Fn = Fn_GetSingleWithAllBitsSet; };
    static ::System::Single GetSingleWithAllBitsSet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_CONSTANTHELPER_GETSINGLEWITHALLBITSSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_CONSTANTHELPER_GETSINGLEWITHALLBITSSET_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetDoubleWithAllBitsSet = ::System::Double (*)(const ::MethodInfo*);
    struct Hook_GetDoubleWithAllBitsSet { static constexpr ::std::uintptr_t rva = 0x21011160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDoubleWithAllBitsSet"; using Fn = Fn_GetDoubleWithAllBitsSet; };
    static ::System::Double GetDoubleWithAllBitsSet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_CONSTANTHELPER_GETDOUBLEWITHALLBITSSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_CONSTANTHELPER_GETDOUBLEWITHALLBITSSET_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConstantHelper) == 0x10, "ConstantHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Numerics
