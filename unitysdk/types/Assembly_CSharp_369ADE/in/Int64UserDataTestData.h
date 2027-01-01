#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_INT64USERDATATESTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE730790)
#define RPG_CLIENT_INT64USERDATATESTDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0xE7307A0)
#define RPG_CLIENT_INT64USERDATATESTDATA_GETINT64U_OFFSET UNITYSDK_OFFSET(0xE730460)
#define RPG_CLIENT_INT64USERDATATESTDATA_GETUINT64U_OFFSET UNITYSDK_OFFSET(0xE7304A0)
#define RPG_CLIENT_INT64USERDATATESTDATA_GETINT64_OFFSET UNITYSDK_OFFSET(0xE7304E0)
#define RPG_CLIENT_INT64USERDATATESTDATA_GETUINT64_OFFSET UNITYSDK_OFFSET(0xE730520)
#define RPG_CLIENT_INT64USERDATATESTDATA_TOINT64MIN_OFFSET UNITYSDK_OFFSET(0xE730560)
#define RPG_CLIENT_INT64USERDATATESTDATA_TOINT64MAX_OFFSET UNITYSDK_OFFSET(0xE7305B0)
#define RPG_CLIENT_INT64USERDATATESTDATA_TOUINT64MAX_OFFSET UNITYSDK_OFFSET(0xE730600)
#define RPG_CLIENT_INT64USERDATATESTDATA_TOINT64CHECK_OFFSET UNITYSDK_OFFSET(0xE730650)
#define RPG_CLIENT_INT64USERDATATESTDATA_TOUINT64CHECK_OFFSET UNITYSDK_OFFSET(0xE7306A0)
#define RPG_CLIENT_INT64USERDATATESTDATA_TOINT64_OFFSET UNITYSDK_OFFSET(0xE7306F0)
#define RPG_CLIENT_INT64USERDATATESTDATA_TOUINT64_OFFSET UNITYSDK_OFFSET(0xE730740)

namespace RPG::Client {
namespace offsets {
struct Int64UserDataTestData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72637u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_int64 = 0x10u;
    static constexpr ::std::size_t kField_int64u = 0x18u;
    static constexpr ::std::size_t kField_uint64u = 0x20u;
    static constexpr ::std::size_t kField_uint64 = 0x28u;
    static constexpr ::std::uint32_t kStatic_TestDataMul2 = 0x2D080u;
    static constexpr ::std::uint32_t kStatic_TestDataAdd1 = 0x2D088u;
    static constexpr ::std::uint32_t kStatic_TestDataUnm = 0x2D090u;
    static constexpr ::std::uint32_t kStatic_TestDataMax = 0x2D098u;
    static constexpr ::std::uint32_t kStatic_TestDataDiv5 = 0x2D0A0u;
    static constexpr ::std::uint32_t kStatic_TestDataMod3 = 0x2D0A8u;
    static constexpr ::std::uint32_t kStatic_TestData = 0x2D0B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE730790u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE7307A0u;
    static constexpr ::std::uintptr_t kRva_GetInt64U = 0xE730460u;
    static constexpr ::std::uintptr_t kRva_GetUInt64U = 0xE7304A0u;
    static constexpr ::std::uintptr_t kRva_GetInt64 = 0xE7304E0u;
    static constexpr ::std::uintptr_t kRva_GetUint64 = 0xE730520u;
    static constexpr ::std::uintptr_t kRva_ToInt64Min = 0xE730560u;
    static constexpr ::std::uintptr_t kRva_ToInt64Max = 0xE7305B0u;
    static constexpr ::std::uintptr_t kRva_ToUint64Max = 0xE730600u;
    static constexpr ::std::uintptr_t kRva_ToInt64Check = 0xE730650u;
    static constexpr ::std::uintptr_t kRva_ToUInt64Check = 0xE7306A0u;
    static constexpr ::std::uintptr_t kRva_ToInt64 = 0xE7306F0u;
    static constexpr ::std::uintptr_t kRva_ToUInt64 = 0xE730740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Int64UserDataTestData_TypeDefinitionIndex = 72637u;
#pragma pack(push, 1)
class Int64UserDataTestData : public ::Il2CppObject {
public:
    ::System::Int64 int64; // 0x10
    ::System::Int64 int64u; // 0x18
    ::System::UInt64 uint64u; // 0x20
    ::System::UInt64 uint64; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::Int64UserDataTestData** StaticGet_TestDataMul2() noexcept {
        return reinterpret_cast<::RPG::Client::Int64UserDataTestData**>(::Il2CppClass::GetStaticFieldFromIndex(Int64UserDataTestData_TypeDefinitionIndex, 0x2D080u));
    }
    [[nodiscard]] static ::RPG::Client::Int64UserDataTestData** StaticGet_TestDataAdd1() noexcept {
        return reinterpret_cast<::RPG::Client::Int64UserDataTestData**>(::Il2CppClass::GetStaticFieldFromIndex(Int64UserDataTestData_TypeDefinitionIndex, 0x2D088u));
    }
    [[nodiscard]] static ::RPG::Client::Int64UserDataTestData** StaticGet_TestDataUnm() noexcept {
        return reinterpret_cast<::RPG::Client::Int64UserDataTestData**>(::Il2CppClass::GetStaticFieldFromIndex(Int64UserDataTestData_TypeDefinitionIndex, 0x2D090u));
    }
    [[nodiscard]] static ::RPG::Client::Int64UserDataTestData** StaticGet_TestDataMax() noexcept {
        return reinterpret_cast<::RPG::Client::Int64UserDataTestData**>(::Il2CppClass::GetStaticFieldFromIndex(Int64UserDataTestData_TypeDefinitionIndex, 0x2D098u));
    }
    [[nodiscard]] static ::RPG::Client::Int64UserDataTestData** StaticGet_TestDataDiv5() noexcept {
        return reinterpret_cast<::RPG::Client::Int64UserDataTestData**>(::Il2CppClass::GetStaticFieldFromIndex(Int64UserDataTestData_TypeDefinitionIndex, 0x2D0A0u));
    }
    [[nodiscard]] static ::RPG::Client::Int64UserDataTestData** StaticGet_TestDataMod3() noexcept {
        return reinterpret_cast<::RPG::Client::Int64UserDataTestData**>(::Il2CppClass::GetStaticFieldFromIndex(Int64UserDataTestData_TypeDefinitionIndex, 0x2D0A8u));
    }
    [[nodiscard]] static ::RPG::Client::Int64UserDataTestData** StaticGet_TestData() noexcept {
        return reinterpret_cast<::RPG::Client::Int64UserDataTestData**>(::Il2CppClass::GetStaticFieldFromIndex(Int64UserDataTestData_TypeDefinitionIndex, 0x2D0B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE730790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INT64USERDATATESTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INT64USERDATATESTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE7307A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INT64USERDATATESTDATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INT64USERDATATESTDATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetInt64U = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetInt64U { static constexpr ::std::uintptr_t rva = 0xE730460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInt64U"; using Fn = Fn_GetInt64U; };
    ::System::Int64 GetInt64U(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INT64USERDATATESTDATA_GETINT64U_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INT64USERDATATESTDATA_GETINT64U_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUInt64U = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetUInt64U { static constexpr ::std::uintptr_t rva = 0xE7304A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUInt64U"; using Fn = Fn_GetUInt64U; };
    ::System::UInt64 GetUInt64U(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INT64USERDATATESTDATA_GETUINT64U_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INT64USERDATATESTDATA_GETUINT64U_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetInt64 = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetInt64 { static constexpr ::std::uintptr_t rva = 0xE7304E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInt64"; using Fn = Fn_GetInt64; };
    ::System::Int64 GetInt64(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INT64USERDATATESTDATA_GETINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INT64USERDATATESTDATA_GETINT64_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUint64 = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetUint64 { static constexpr ::std::uintptr_t rva = 0xE730520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUint64"; using Fn = Fn_GetUint64; };
    ::System::UInt64 GetUint64(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INT64USERDATATESTDATA_GETUINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INT64USERDATATESTDATA_GETUINT64_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToInt64Min = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_ToInt64Min { static constexpr ::std::uintptr_t rva = 0xE730560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToInt64Min"; using Fn = Fn_ToInt64Min; };
    ::System::Void ToInt64Min(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INT64USERDATATESTDATA_TOINT64MIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INT64USERDATATESTDATA_TOINT64MIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToInt64Max = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_ToInt64Max { static constexpr ::std::uintptr_t rva = 0xE7305B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToInt64Max"; using Fn = Fn_ToInt64Max; };
    ::System::Void ToInt64Max(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INT64USERDATATESTDATA_TOINT64MAX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INT64USERDATATESTDATA_TOINT64MAX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToUint64Max = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_ToUint64Max { static constexpr ::std::uintptr_t rva = 0xE730600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUint64Max"; using Fn = Fn_ToUint64Max; };
    ::System::Void ToUint64Max(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INT64USERDATATESTDATA_TOUINT64MAX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INT64USERDATATESTDATA_TOUINT64MAX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToInt64Check = ::System::Void (*)(void*, ::System::Int64, ::System::Int64, const ::MethodInfo*);
    struct Hook_ToInt64Check { static constexpr ::std::uintptr_t rva = 0xE730650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToInt64Check"; using Fn = Fn_ToInt64Check; };
    ::System::Void ToInt64Check(::System::Int64 a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INT64USERDATATESTDATA_TOINT64CHECK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INT64USERDATATESTDATA_TOINT64CHECK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ToUInt64Check = ::System::Void (*)(void*, ::System::UInt64, ::System::UInt64, const ::MethodInfo*);
    struct Hook_ToUInt64Check { static constexpr ::std::uintptr_t rva = 0xE7306A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUInt64Check"; using Fn = Fn_ToUInt64Check; };
    ::System::Void ToUInt64Check(::System::UInt64 a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INT64USERDATATESTDATA_TOUINT64CHECK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INT64USERDATATESTDATA_TOUINT64CHECK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ToInt64 = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_ToInt64 { static constexpr ::std::uintptr_t rva = 0xE7306F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToInt64"; using Fn = Fn_ToInt64; };
    ::System::Void ToInt64(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INT64USERDATATESTDATA_TOINT64_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INT64USERDATATESTDATA_TOINT64_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToUInt64 = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_ToUInt64 { static constexpr ::std::uintptr_t rva = 0xE730740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUInt64"; using Fn = Fn_ToUInt64; };
    ::System::Void ToUInt64(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INT64USERDATATESTDATA_TOUINT64_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INT64USERDATATESTDATA_TOUINT64_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Int64UserDataTestData) == 0x30, "Int64UserDataTestData size mismatch");
static_assert(offsetof(Int64UserDataTestData, int64) == 0x10, "Int64UserDataTestData.int64 offset mismatch");
static_assert(offsetof(Int64UserDataTestData, int64u) == 0x18, "Int64UserDataTestData.int64u offset mismatch");
static_assert(offsetof(Int64UserDataTestData, uint64u) == 0x20, "Int64UserDataTestData.uint64u offset mismatch");
static_assert(offsetof(Int64UserDataTestData, uint64) == 0x28, "Int64UserDataTestData.uint64 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
