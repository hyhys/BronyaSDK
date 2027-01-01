#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BFHGEENHOLP_CTOR_OFFSET UNITYSDK_OFFSET(0xBF0E910)
#define BFHGEENHOLP_CCTOR_OFFSET UNITYSDK_OFFSET(0xBF0EB30)
#define BFHGEENHOLP_GET_NAME_OFFSET UNITYSDK_OFFSET(0xBF0E8D0)
#define BFHGEENHOLP_SET_NAME_OFFSET UNITYSDK_OFFSET(0xBF0E8E0)
#define BFHGEENHOLP_GET_TOTALSIZE_OFFSET UNITYSDK_OFFSET(0xBF0E8F0)
#define BFHGEENHOLP_SET_TOTALSIZE_OFFSET UNITYSDK_OFFSET(0xBF0E900)
#define BFHGEENHOLP_BOPLBBHAPLG_OFFSET UNITYSDK_OFFSET(0xBF0E980)
#define BFHGEENHOLP_NDDILBDLICD_OFFSET UNITYSDK_OFFSET(0xBF0EAF0)

namespace offsets {
struct BFHGEENHOLP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72638u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JGGPGNMMKOI = 0x10u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_DCMOCIGCIHJ = 0x20u;
    static constexpr ::std::size_t kField_FJCAKOIDONG = 0x28u;
    static constexpr ::std::size_t kField_CHAGHHONPJN = 0x30u;
    static constexpr ::std::size_t kField_m_TotalSize_k_u_BackingField = 0x38u;
    static constexpr ::std::uint32_t kStatic_KFCGOENIDAE = 0x4EF70u;
    static constexpr ::std::uint32_t kStatic_OOECCGCHLFC = 0x4EF78u;
    static constexpr ::std::uint32_t kStatic_ACGNKOKELDI = 0x4EF80u;
    static constexpr ::std::uint32_t kStatic_NFPNNCGHELC = 0x4EF88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF0E910u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBF0EB30u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xBF0E8D0u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xBF0E8E0u;
    static constexpr ::std::uintptr_t kRva_get_TotalSize = 0xBF0E8F0u;
    static constexpr ::std::uintptr_t kRva_set_TotalSize = 0xBF0E900u;
    static constexpr ::std::uintptr_t kRva_BOPLBBHAPLG = 0xBF0E980u;
    static constexpr ::std::uintptr_t kRva_NDDILBDLICD = 0xBF0EAF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BFHGEENHOLP_TypeDefinitionIndex = 72638u;
#pragma pack(push, 1)
class BFHGEENHOLP : public ::Il2CppObject {
public:
    using LuaObjectType = ::BFHGEENHOLP__LuaObjectType;
    using NEMKEGMMBFI = ::BFHGEENHOLP__NEMKEGMMBFI;
    ::System::String* JGGPGNMMKOI; // 0x10
    ::System::String* m_Name_k_u_BackingField; // 0x18
    ::System::String* DCMOCIGCIHJ; // 0x20
    ::Il2CppList<::BFHGEENHOLP__NEMKEGMMBFI*>* FJCAKOIDONG; // 0x28
    ::System::String* CHAGHHONPJN; // 0x30
    ::System::Int32 m_TotalSize_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_KFCGOENIDAE() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(BFHGEENHOLP_TypeDefinitionIndex, 0x4EF70u));
    }
    [[nodiscard]] static ::System::String** StaticGet_OOECCGCHLFC() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(BFHGEENHOLP_TypeDefinitionIndex, 0x4EF78u));
    }
    [[nodiscard]] static ::System::String** StaticGet_ACGNKOKELDI() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(BFHGEENHOLP_TypeDefinitionIndex, 0x4EF80u));
    }
    [[nodiscard]] static ::BFHGEENHOLP** StaticGet_NFPNNCGHELC() noexcept {
        return reinterpret_cast<::BFHGEENHOLP**>(::Il2CppClass::GetStaticFieldFromIndex(BFHGEENHOLP_TypeDefinitionIndex, 0x4EF88u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF0E910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFHGEENHOLP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFHGEENHOLP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBF0EB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFHGEENHOLP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFHGEENHOLP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xBF0E8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFHGEENHOLP_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFHGEENHOLP_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xBF0E8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFHGEENHOLP_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFHGEENHOLP_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalSize { static constexpr ::std::uintptr_t rva = 0xBF0E8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalSize"; using Fn = Fn_get_TotalSize; };
    ::System::Int32 get_TotalSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFHGEENHOLP_GET_TOTALSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFHGEENHOLP_GET_TOTALSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalSize = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_TotalSize { static constexpr ::std::uintptr_t rva = 0xBF0E900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalSize"; using Fn = Fn_set_TotalSize; };
    ::System::Void set_TotalSize(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFHGEENHOLP_SET_TOTALSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFHGEENHOLP_SET_TOTALSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BOPLBBHAPLG = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_BOPLBBHAPLG { static constexpr ::std::uintptr_t rva = 0xBF0E980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOPLBBHAPLG"; using Fn = Fn_BOPLBBHAPLG; };
    static ::System::String* BOPLBBHAPLG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFHGEENHOLP_BOPLBBHAPLG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFHGEENHOLP_BOPLBBHAPLG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_NDDILBDLICD = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_NDDILBDLICD { static constexpr ::std::uintptr_t rva = 0xBF0EAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDDILBDLICD"; using Fn = Fn_NDDILBDLICD; };
    static ::System::Void NDDILBDLICD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFHGEENHOLP_NDDILBDLICD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFHGEENHOLP_NDDILBDLICD_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BFHGEENHOLP) == 0x40, "BFHGEENHOLP size mismatch");
static_assert(offsetof(BFHGEENHOLP, JGGPGNMMKOI) == 0x10, "BFHGEENHOLP.JGGPGNMMKOI offset mismatch");
static_assert(offsetof(BFHGEENHOLP, m_Name_k_u_BackingField) == 0x18, "BFHGEENHOLP.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(BFHGEENHOLP, DCMOCIGCIHJ) == 0x20, "BFHGEENHOLP.DCMOCIGCIHJ offset mismatch");
static_assert(offsetof(BFHGEENHOLP, FJCAKOIDONG) == 0x28, "BFHGEENHOLP.FJCAKOIDONG offset mismatch");
static_assert(offsetof(BFHGEENHOLP, CHAGHHONPJN) == 0x30, "BFHGEENHOLP.CHAGHHONPJN offset mismatch");
static_assert(offsetof(BFHGEENHOLP, m_TotalSize_k_u_BackingField) == 0x38, "BFHGEENHOLP.m_TotalSize_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
