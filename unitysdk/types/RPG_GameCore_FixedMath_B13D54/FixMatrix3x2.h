#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_FIXMATRIX3X2_CTOR_OFFSET UNITYSDK_OFFSET(0x31B4AF0)
#define RPG_GAMECORE_FIXMATRIX3X2_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3EDE1E0)
#define RPG_GAMECORE_FIXMATRIX3X2_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FDA5BC0)
#define RPG_GAMECORE_FIXMATRIX3X2_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EDDDA0)
#define RPG_GAMECORE_FIXMATRIX3X2_GET_IDENTITY_OFFSET UNITYSDK_OFFSET(0x1FDA4750)
#define RPG_GAMECORE_FIXMATRIX3X2_GET_ISIDENTITY_OFFSET UNITYSDK_OFFSET(0x3EDDDE0)
#define RPG_GAMECORE_FIXMATRIX3X2_HBDGJCLDFJK_OFFSET UNITYSDK_OFFSET(0x1FDA4BB0)
#define RPG_GAMECORE_FIXMATRIX3X2_GCPIEEDFMPO_OFFSET UNITYSDK_OFFSET(0x1FDA50C0)

namespace RPG::GameCore {
namespace offsets {
struct FixMatrix3x2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10075u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_M11 = 0x0u;
    static constexpr ::std::size_t kField_M12 = 0x8u;
    static constexpr ::std::size_t kField_M21 = 0x10u;
    static constexpr ::std::size_t kField_M22 = 0x18u;
    static constexpr ::std::size_t kField_M31 = 0x20u;
    static constexpr ::std::size_t kField_M32 = 0x28u;
    static constexpr ::std::uint32_t kStatic__identity = 0x9A30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x31B4AF0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3EDE1E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FDA5BC0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EDDDA0u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_get_Identity = 0x1FDA4750u;
    static constexpr ::std::uintptr_t kRva_get_IsIdentity = 0x3EDDDE0u;
    static constexpr ::std::uintptr_t kRva_HBDGJCLDFJK = 0x1FDA4BB0u;
    static constexpr ::std::uintptr_t kRva_GCPIEEDFMPO = 0x1FDA50C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FixMatrix3x2_TypeDefinitionIndex = 10075u;
#pragma pack(push, 1)
struct FixMatrix3x2 {
    ::RPG::GameCore::FixPoint M11; // 0x0
    ::RPG::GameCore::FixPoint M12; // 0x8
    ::RPG::GameCore::FixPoint M21; // 0x10
    ::RPG::GameCore::FixPoint M22; // 0x18
    ::RPG::GameCore::FixPoint M31; // 0x20
    ::RPG::GameCore::FixPoint M32; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::FixMatrix3x2* StaticGet__identity() noexcept {
        return reinterpret_cast<::RPG::GameCore::FixMatrix3x2*>(::Il2CppClass::GetStaticFieldFromIndex(FixMatrix3x2_TypeDefinitionIndex, 0x9A30u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x31B4AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::FixPoint a3, ::RPG::GameCore::FixPoint a4, ::RPG::GameCore::FixPoint a5, ::RPG::GameCore::FixPoint a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXMATRIX3X2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXMATRIX3X2_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3EDE1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXMATRIX3X2_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXMATRIX3X2_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FDA5BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXMATRIX3X2_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXMATRIX3X2_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::GameCore::FixMatrix3x2, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EDDDA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::GameCore::FixMatrix3x2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXMATRIX3X2_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::FixMatrix3x2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXMATRIX3X2_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::RPG::GameCore::FixMatrix3x2 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_Identity = ::RPG::GameCore::FixMatrix3x2 (*)(const ::MethodInfo*);
    struct Hook_get_Identity { static constexpr ::std::uintptr_t rva = 0x1FDA4750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Identity"; using Fn = Fn_get_Identity; };
    static ::RPG::GameCore::FixMatrix3x2 get_Identity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXMATRIX3X2_GET_IDENTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixMatrix3x2 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXMATRIX3X2_GET_IDENTITY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_IsIdentity = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsIdentity { static constexpr ::std::uintptr_t rva = 0x3EDDDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsIdentity"; using Fn = Fn_get_IsIdentity; };
    ::System::Boolean get_IsIdentity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXMATRIX3X2_GET_ISIDENTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXMATRIX3X2_GET_ISIDENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HBDGJCLDFJK = ::System::Void (*)(::RPG::GameCore::FixMatrix3x2*, ::RPG::GameCore::FixMatrix3x2*, const ::MethodInfo*);
    struct Hook_HBDGJCLDFJK { static constexpr ::std::uintptr_t rva = 0x1FDA4BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBDGJCLDFJK"; using Fn = Fn_HBDGJCLDFJK; };
    static ::System::Void HBDGJCLDFJK(::RPG::GameCore::FixMatrix3x2* a1, ::RPG::GameCore::FixMatrix3x2* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXMATRIX3X2_HBDGJCLDFJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::FixMatrix3x2*, ::RPG::GameCore::FixMatrix3x2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXMATRIX3X2_HBDGJCLDFJK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GCPIEEDFMPO = ::RPG::GameCore::FixMatrix3x2 (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_GCPIEEDFMPO { static constexpr ::std::uintptr_t rva = 0x1FDA50C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCPIEEDFMPO"; using Fn = Fn_GCPIEEDFMPO; };
    static ::RPG::GameCore::FixMatrix3x2 GCPIEEDFMPO(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXMATRIX3X2_GCPIEEDFMPO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixMatrix3x2 (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXMATRIX3X2_GCPIEEDFMPO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FixMatrix3x2) == 0x30, "FixMatrix3x2 size mismatch");
static_assert(offsetof(FixMatrix3x2, M11) == 0x0, "FixMatrix3x2.M11 offset mismatch");
static_assert(offsetof(FixMatrix3x2, M12) == 0x8, "FixMatrix3x2.M12 offset mismatch");
static_assert(offsetof(FixMatrix3x2, M21) == 0x10, "FixMatrix3x2.M21 offset mismatch");
static_assert(offsetof(FixMatrix3x2, M22) == 0x18, "FixMatrix3x2.M22 offset mismatch");
static_assert(offsetof(FixMatrix3x2, M31) == 0x20, "FixMatrix3x2.M31 offset mismatch");
static_assert(offsetof(FixMatrix3x2, M32) == 0x28, "FixMatrix3x2.M32 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
