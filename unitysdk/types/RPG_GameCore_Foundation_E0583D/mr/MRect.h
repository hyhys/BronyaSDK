#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_MRECT_CTOR_OFFSET UNITYSDK_OFFSET(0x1CE0)
#define RPG_MRECT_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3EEB760)
#define RPG_MRECT_CTOR_OFFSET_3 UNITYSDK_OFFSET(0xEF1F0)
#define RPG_MRECT_GET_ZERO_OFFSET UNITYSDK_OFFSET(0x1FE38B30)
#define RPG_MRECT_NJKBJCOEDIK_OFFSET UNITYSDK_OFFSET(0x1FE38B40)
#define RPG_MRECT_DADCFBHGLOH_OFFSET UNITYSDK_OFFSET(0x1CE0)
#define RPG_MRECT_GET_X_OFFSET UNITYSDK_OFFSET(0x1D00)
#define RPG_MRECT_SET_X_OFFSET UNITYSDK_OFFSET(0x1C4E0)
#define RPG_MRECT_GET_Y_OFFSET UNITYSDK_OFFSET(0x1D10)
#define RPG_MRECT_SET_Y_OFFSET UNITYSDK_OFFSET(0x10ED0)
#define RPG_MRECT_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x1D30)
#define RPG_MRECT_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define RPG_MRECT_GET_CENTER_OFFSET UNITYSDK_OFFSET(0x3EEB780)
#define RPG_MRECT_SET_CENTER_OFFSET UNITYSDK_OFFSET(0x3EEB7B0)
#define RPG_MRECT_GET_MIN_OFFSET UNITYSDK_OFFSET(0x1D30)
#define RPG_MRECT_SET_MIN_OFFSET UNITYSDK_OFFSET(0x3EEB7D0)
#define RPG_MRECT_GET_MAX_OFFSET UNITYSDK_OFFSET(0x3EEB7F0)
#define RPG_MRECT_SET_MAX_OFFSET UNITYSDK_OFFSET(0x3EEB820)
#define RPG_MRECT_GET_WIDTH_OFFSET UNITYSDK_OFFSET(0x1D20)
#define RPG_MRECT_SET_WIDTH_OFFSET UNITYSDK_OFFSET(0x27040)
#define RPG_MRECT_GET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x1C80)
#define RPG_MRECT_SET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x10EE0)
#define RPG_MRECT_GET_SIZE_OFFSET UNITYSDK_OFFSET(0x1D40)
#define RPG_MRECT_SET_SIZE_OFFSET UNITYSDK_OFFSET(0x9AC0)
#define RPG_MRECT_GET_XMIN_OFFSET UNITYSDK_OFFSET(0x1D00)
#define RPG_MRECT_SET_XMIN_OFFSET UNITYSDK_OFFSET(0x3EEB840)
#define RPG_MRECT_GET_YMIN_OFFSET UNITYSDK_OFFSET(0x1D10)
#define RPG_MRECT_SET_YMIN_OFFSET UNITYSDK_OFFSET(0x3EEB860)
#define RPG_MRECT_GET_XMAX_OFFSET UNITYSDK_OFFSET(0x3EEB880)
#define RPG_MRECT_SET_XMAX_OFFSET UNITYSDK_OFFSET(0x3EEB890)
#define RPG_MRECT_GET_YMAX_OFFSET UNITYSDK_OFFSET(0x3EEB8A0)
#define RPG_MRECT_SET_YMAX_OFFSET UNITYSDK_OFFSET(0x3EEB8B0)
#define RPG_MRECT_LCJMKJPECAP_OFFSET UNITYSDK_OFFSET(0x3EEB8C0)
#define RPG_MRECT_LCJMKJPECAP_OFFSET_2 UNITYSDK_OFFSET(0x3EEB900)
#define RPG_MRECT_LCJMKJPECAP_OFFSET_3 UNITYSDK_OFFSET(0x3EEB940)
#define RPG_MRECT_BHBOMIOJENB_OFFSET UNITYSDK_OFFSET(0x1FE38EE0)
#define RPG_MRECT_PGIMMALOOHG_OFFSET UNITYSDK_OFFSET(0x3EEBA00)
#define RPG_MRECT_PGIMMALOOHG_OFFSET_2 UNITYSDK_OFFSET(0x3EEBA50)
#define RPG_MRECT_LIPPDPBBDCI_OFFSET UNITYSDK_OFFSET(0x1FE39040)
#define RPG_MRECT_LFGIHCLLPEP_OFFSET UNITYSDK_OFFSET(0x1FE390D0)
#define RPG_MRECT_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0x1FE39170)
#define RPG_MRECT_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0x1FE391B0)
#define RPG_MRECT_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EEBBA0)
#define RPG_MRECT_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EEBC20)
#define RPG_MRECT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EEBD70)
#define RPG_MRECT_BDJPPIMOJBH_OFFSET UNITYSDK_OFFSET(0x3EEBD80)
#define RPG_MRECT_GET_LEFT_OFFSET UNITYSDK_OFFSET(0x1D00)
#define RPG_MRECT_GET_RIGHT_OFFSET UNITYSDK_OFFSET(0x3EAE200)
#define RPG_MRECT_GET_TOP_OFFSET UNITYSDK_OFFSET(0x1D10)
#define RPG_MRECT_GET_BOTTOM_OFFSET UNITYSDK_OFFSET(0x3EEBD90)

namespace RPG {
namespace offsets {
struct MRect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6410u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_XMin = 0x0u;
    static constexpr ::std::size_t kField_m_YMin = 0x4u;
    static constexpr ::std::size_t kField_m_Width = 0x8u;
    static constexpr ::std::size_t kField_m_Height = 0xCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1CE0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3EEB760u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0xEF1F0u;
    static constexpr ::std::uintptr_t kRva_get_zero = 0x1FE38B30u;
    static constexpr ::std::uintptr_t kRva_NJKBJCOEDIK = 0x1FE38B40u;
    static constexpr ::std::uintptr_t kRva_DADCFBHGLOH = 0x1CE0u;
    static constexpr ::std::uintptr_t kRva_get_x = 0x1D00u;
    static constexpr ::std::uintptr_t kRva_set_x = 0x1C4E0u;
    static constexpr ::std::uintptr_t kRva_get_y = 0x1D10u;
    static constexpr ::std::uintptr_t kRva_set_y = 0x10ED0u;
    static constexpr ::std::uintptr_t kRva_get_position = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_set_position = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva_get_center = 0x3EEB780u;
    static constexpr ::std::uintptr_t kRva_set_center = 0x3EEB7B0u;
    static constexpr ::std::uintptr_t kRva_get_min = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_set_min = 0x3EEB7D0u;
    static constexpr ::std::uintptr_t kRva_get_max = 0x3EEB7F0u;
    static constexpr ::std::uintptr_t kRva_set_max = 0x3EEB820u;
    static constexpr ::std::uintptr_t kRva_get_width = 0x1D20u;
    static constexpr ::std::uintptr_t kRva_set_width = 0x27040u;
    static constexpr ::std::uintptr_t kRva_get_height = 0x1C80u;
    static constexpr ::std::uintptr_t kRva_set_height = 0x10EE0u;
    static constexpr ::std::uintptr_t kRva_get_size = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_set_size = 0x9AC0u;
    static constexpr ::std::uintptr_t kRva_get_xMin = 0x1D00u;
    static constexpr ::std::uintptr_t kRva_set_xMin = 0x3EEB840u;
    static constexpr ::std::uintptr_t kRva_get_yMin = 0x1D10u;
    static constexpr ::std::uintptr_t kRva_set_yMin = 0x3EEB860u;
    static constexpr ::std::uintptr_t kRva_get_xMax = 0x3EEB880u;
    static constexpr ::std::uintptr_t kRva_set_xMax = 0x3EEB890u;
    static constexpr ::std::uintptr_t kRva_get_yMax = 0x3EEB8A0u;
    static constexpr ::std::uintptr_t kRva_set_yMax = 0x3EEB8B0u;
    static constexpr ::std::uintptr_t kRva_LCJMKJPECAP = 0x3EEB8C0u;
    static constexpr ::std::uintptr_t kRva_LCJMKJPECAP_2 = 0x3EEB900u;
    static constexpr ::std::uintptr_t kRva_LCJMKJPECAP_3 = 0x3EEB940u;
    static constexpr ::std::uintptr_t kRva_BHBOMIOJENB = 0x1FE38EE0u;
    static constexpr ::std::uintptr_t kRva_PGIMMALOOHG = 0x3EEBA00u;
    static constexpr ::std::uintptr_t kRva_PGIMMALOOHG_2 = 0x3EEBA50u;
    static constexpr ::std::uintptr_t kRva_LIPPDPBBDCI = 0x1FE39040u;
    static constexpr ::std::uintptr_t kRva_LFGIHCLLPEP = 0x1FE390D0u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0x1FE39170u;
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0x1FE391B0u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EEBBA0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EEBC20u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EEBD70u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_BDJPPIMOJBH = 0x3EEBD80u;
    static constexpr ::std::uintptr_t kRva_get_left = 0x1D00u;
    static constexpr ::std::uintptr_t kRva_get_right = 0x3EAE200u;
    static constexpr ::std::uintptr_t kRva_get_top = 0x1D10u;
    static constexpr ::std::uintptr_t kRva_get_bottom = 0x3EEBD90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MRect_TypeDefinitionIndex = 6410u;
#pragma pack(push, 1)
struct MRect {
    ::System::Single m_XMin; // 0x0
    ::System::Single m_YMin; // 0x4
    ::System::Single m_Width; // 0x8
    ::System::Single m_Height; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MRECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MRECT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::MVector2, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3EEB760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::MVector2 a1, ::RPG::MVector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MRECT_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector2, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MRECT_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::RPG::MRect, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0xEF1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::RPG::MRect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MRECT_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MRect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MRECT_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_zero = ::RPG::MRect (*)(const ::MethodInfo*);
    struct Hook_get_zero { static constexpr ::std::uintptr_t rva = 0x1FE38B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_zero"; using Fn = Fn_get_zero; };
    static ::RPG::MRect get_zero(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MRECT_GET_ZERO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MRect (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MRECT_GET_ZERO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_NJKBJCOEDIK = ::RPG::MRect (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_NJKBJCOEDIK { static constexpr ::std::uintptr_t rva = 0x1FE38B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJKBJCOEDIK"; using Fn = Fn_NJKBJCOEDIK; };
    static ::RPG::MRect NJKBJCOEDIK(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MRECT_NJKBJCOEDIK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MRect (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MRECT_NJKBJCOEDIK_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DADCFBHGLOH = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_DADCFBHGLOH { static constexpr ::std::uintptr_t rva = 0x1CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DADCFBHGLOH"; using Fn = Fn_DADCFBHGLOH; };
    ::System::Void DADCFBHGLOH(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MRECT_DADCFBHGLOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MRECT_DADCFBHGLOH_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_x = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_x { static constexpr ::std::uintptr_t rva = 0x1D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_x"; using Fn = Fn_get_x; };
    ::System::Single get_x(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MRECT_GET_X_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MRECT_GET_X_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_x = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_x { static constexpr ::std::uintptr_t rva = 0x1C4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_x"; using Fn = Fn_set_x; };
    ::System::Void set_x(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MRECT_SET_X_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MRECT_SET_X_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_y = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_y { static constexpr ::std::uintptr_t rva = 0x1D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_y"; using Fn = Fn_get_y; };
    ::System::Single get_y(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MRECT_GET_Y_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MRECT_GET_Y_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_y = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_y { static constexpr ::std::uintptr_t rva = 0x10ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_y"; using Fn = Fn_set_y; };
    ::System::Void set_y(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MRECT_SET_Y_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MRECT_SET_Y_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_position = ::RPG::MVector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_position { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_position"; using Fn = Fn_get_position; };
    ::RPG::MVector2 get_position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MRECT_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MRECT_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_position = ::System::Void (*)(void*, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_set_position { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_position"; using Fn = Fn_set_position; };
    ::System::Void set_position(::RPG::MVector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MRECT_SET_POSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MRECT_SET_POSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_center = ::RPG::MVector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_center { static constexpr ::std::uintptr_t rva = 0x3EEB780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_center"; using Fn = Fn_get_center; };
    ::RPG::MVector2 get_center(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MRECT_GET_CENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MRECT_GET_CENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_center = ::System::Void (*)(void*, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_set_center { static constexpr ::std::uintptr_t rva = 0x3EEB7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_center"; using Fn = Fn_set_center; };
    ::System::Void set_center(::RPG::MVector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MRECT_SET_CENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MRECT_SET_CENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_min = ::RPG::MVector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_min { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_min"; using Fn = Fn_get_min; };
    ::RPG::MVector2 get_min(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MRECT_GET_MIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MRECT_GET_MIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_min = ::System::Void (*)(void*, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_set_min { static constexpr ::std::uintptr_t rva = 0x3EEB7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_min"; using Fn = Fn_set_min; };
    ::System::Void set_min(::RPG::MVector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MRECT_SET_MIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MRECT_SET_MIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_max = ::RPG::MVector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_max { static constexpr ::std::uintptr_t rva = 0x3EEB7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_max"; using Fn = Fn_get_max; };
    ::RPG::MVector2 get_max(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MRECT_GET_MAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MRECT_GET_MAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_max = ::System::Void (*)(void*, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_set_max { static constexpr ::std::uintptr_t rva = 0x3EEB820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_max"; using Fn = Fn_set_max; };
    ::System::Void set_max(::RPG::MVector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MRECT_SET_MAX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MRECT_SET_MAX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_width = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_width { static constexpr ::std::uintptr_t rva = 0x1D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_width"; using Fn = Fn_get_width; };
    ::System::Single get_width(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MRECT_GET_WIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MRECT_GET_WIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_width = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_width { static constexpr ::std::uintptr_t rva = 0x27040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_width"; using Fn = Fn_set_width; };
    ::System::Void set_width(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MRECT_SET_WIDTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MRECT_SET_WIDTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_height = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_height { static constexpr ::std::uintptr_t rva = 0x1C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_height"; using Fn = Fn_get_height; };
    ::System::Single get_height(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MRECT_GET_HEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MRECT_GET_HEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_height = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_height { static constexpr ::std::uintptr_t rva = 0x10EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_height"; using Fn = Fn_set_height; };
    ::System::Void set_height(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MRECT_SET_HEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MRECT_SET_HEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_size = ::RPG::MVector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_size { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_size"; using Fn = Fn_get_size; };
    ::RPG::MVector2 get_size(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MRECT_GET_SIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MRECT_GET_SIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_size = ::System::Void (*)(void*, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_set_size { static constexpr ::std::uintptr_t rva = 0x9AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_size"; using Fn = Fn_set_size; };
    ::System::Void set_size(::RPG::MVector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MRECT_SET_SIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MRECT_SET_SIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_xMin = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_xMin { static constexpr ::std::uintptr_t rva = 0x1D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_xMin"; using Fn = Fn_get_xMin; };
    ::System::Single get_xMin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MRECT_GET_XMIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MRECT_GET_XMIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_xMin = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_xMin { static constexpr ::std::uintptr_t rva = 0x3EEB840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_xMin"; using Fn = Fn_set_xMin; };
    ::System::Void set_xMin(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MRECT_SET_XMIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MRECT_SET_XMIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_yMin = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_yMin { static constexpr ::std::uintptr_t rva = 0x1D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_yMin"; using Fn = Fn_get_yMin; };
    ::System::Single get_yMin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MRECT_GET_YMIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MRECT_GET_YMIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_yMin = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_yMin { static constexpr ::std::uintptr_t rva = 0x3EEB860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_yMin"; using Fn = Fn_set_yMin; };
    ::System::Void set_yMin(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MRECT_SET_YMIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MRECT_SET_YMIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_xMax = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_xMax { static constexpr ::std::uintptr_t rva = 0x3EEB880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_xMax"; using Fn = Fn_get_xMax; };
    ::System::Single get_xMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MRECT_GET_XMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MRECT_GET_XMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_xMax = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_xMax { static constexpr ::std::uintptr_t rva = 0x3EEB890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_xMax"; using Fn = Fn_set_xMax; };
    ::System::Void set_xMax(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MRECT_SET_XMAX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MRECT_SET_XMAX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_yMax = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_yMax { static constexpr ::std::uintptr_t rva = 0x3EEB8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_yMax"; using Fn = Fn_get_yMax; };
    ::System::Single get_yMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MRECT_GET_YMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MRECT_GET_YMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_yMax = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_yMax { static constexpr ::std::uintptr_t rva = 0x3EEB8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_yMax"; using Fn = Fn_set_yMax; };
    ::System::Void set_yMax(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MRECT_SET_YMAX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MRECT_SET_YMAX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LCJMKJPECAP = ::System::Boolean (*)(void*, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_LCJMKJPECAP { static constexpr ::std::uintptr_t rva = 0x3EEB8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCJMKJPECAP"; using Fn = Fn_LCJMKJPECAP; };
    ::System::Boolean LCJMKJPECAP(::RPG::MVector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MRECT_LCJMKJPECAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MRECT_LCJMKJPECAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LCJMKJPECAP_2 = ::System::Boolean (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_LCJMKJPECAP_2 { static constexpr ::std::uintptr_t rva = 0x3EEB900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCJMKJPECAP"; using Fn = Fn_LCJMKJPECAP_2; };
    ::System::Boolean LCJMKJPECAP_2(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MRECT_LCJMKJPECAP_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MRECT_LCJMKJPECAP_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LCJMKJPECAP_3 = ::System::Boolean (*)(void*, ::RPG::MVector3, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LCJMKJPECAP_3 { static constexpr ::std::uintptr_t rva = 0x3EEB940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCJMKJPECAP"; using Fn = Fn_LCJMKJPECAP_3; };
    ::System::Boolean LCJMKJPECAP_3(::RPG::MVector3 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MRECT_LCJMKJPECAP_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::MVector3, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MRECT_LCJMKJPECAP_OFFSET_3);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BHBOMIOJENB = ::RPG::MRect (*)(::RPG::MRect, const ::MethodInfo*);
    struct Hook_BHBOMIOJENB { static constexpr ::std::uintptr_t rva = 0x1FE38EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHBOMIOJENB"; using Fn = Fn_BHBOMIOJENB; };
    static ::RPG::MRect BHBOMIOJENB(::RPG::MRect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MRECT_BHBOMIOJENB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MRect (*)(::RPG::MRect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MRECT_BHBOMIOJENB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PGIMMALOOHG = ::System::Boolean (*)(void*, ::RPG::MRect, const ::MethodInfo*);
    struct Hook_PGIMMALOOHG { static constexpr ::std::uintptr_t rva = 0x3EEBA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGIMMALOOHG"; using Fn = Fn_PGIMMALOOHG; };
    ::System::Boolean PGIMMALOOHG(::RPG::MRect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MRECT_PGIMMALOOHG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::MRect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MRECT_PGIMMALOOHG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PGIMMALOOHG_2 = ::System::Boolean (*)(void*, ::RPG::MRect, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PGIMMALOOHG_2 { static constexpr ::std::uintptr_t rva = 0x3EEBA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGIMMALOOHG"; using Fn = Fn_PGIMMALOOHG_2; };
    ::System::Boolean PGIMMALOOHG_2(::RPG::MRect a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MRECT_PGIMMALOOHG_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::MRect, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MRECT_PGIMMALOOHG_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LIPPDPBBDCI = ::RPG::MVector2 (*)(::RPG::MRect, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_LIPPDPBBDCI { static constexpr ::std::uintptr_t rva = 0x1FE39040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIPPDPBBDCI"; using Fn = Fn_LIPPDPBBDCI; };
    static ::RPG::MVector2 LIPPDPBBDCI(::RPG::MRect a1, ::RPG::MVector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MRECT_LIPPDPBBDCI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(::RPG::MRect, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MRECT_LIPPDPBBDCI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LFGIHCLLPEP = ::RPG::MVector2 (*)(::RPG::MRect, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_LFGIHCLLPEP { static constexpr ::std::uintptr_t rva = 0x1FE390D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFGIHCLLPEP"; using Fn = Fn_LFGIHCLLPEP; };
    static ::RPG::MVector2 LFGIHCLLPEP(::RPG::MRect a1, ::RPG::MVector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MRECT_LFGIHCLLPEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(::RPG::MRect, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MRECT_LFGIHCLLPEP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::RPG::MRect, ::RPG::MRect, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0x1FE39170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::RPG::MRect a1, ::RPG::MRect a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MRECT_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::MRect, ::RPG::MRect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MRECT_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::RPG::MRect, ::RPG::MRect, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0x1FE391B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::RPG::MRect a1, ::RPG::MRect a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MRECT_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::MRect, ::RPG::MRect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MRECT_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EEBBA0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MRECT_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MRECT_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EEBC20u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MRECT_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MRECT_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EEBD70u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MRECT_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MRECT_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_BDJPPIMOJBH = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BDJPPIMOJBH { static constexpr ::std::uintptr_t rva = 0x3EEBD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDJPPIMOJBH"; using Fn = Fn_BDJPPIMOJBH; };
    ::System::String* BDJPPIMOJBH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MRECT_BDJPPIMOJBH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MRECT_BDJPPIMOJBH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_left = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_left { static constexpr ::std::uintptr_t rva = 0x1D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_left"; using Fn = Fn_get_left; };
    ::System::Single get_left(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MRECT_GET_LEFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MRECT_GET_LEFT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_right = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_right { static constexpr ::std::uintptr_t rva = 0x3EAE200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_right"; using Fn = Fn_get_right; };
    ::System::Single get_right(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MRECT_GET_RIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MRECT_GET_RIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_top = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_top { static constexpr ::std::uintptr_t rva = 0x1D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_top"; using Fn = Fn_get_top; };
    ::System::Single get_top(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MRECT_GET_TOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MRECT_GET_TOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_bottom = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_bottom { static constexpr ::std::uintptr_t rva = 0x3EEBD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bottom"; using Fn = Fn_get_bottom; };
    ::System::Single get_bottom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MRECT_GET_BOTTOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MRECT_GET_BOTTOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MRect) == 0x10, "MRect size mismatch");
static_assert(offsetof(MRect, m_XMin) == 0x0, "MRect.m_XMin offset mismatch");
static_assert(offsetof(MRect, m_YMin) == 0x4, "MRect.m_YMin offset mismatch");
static_assert(offsetof(MRect, m_Width) == 0x8, "MRect.m_Width offset mismatch");
static_assert(offsetof(MRect, m_Height) == 0xC, "MRect.m_Height offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG
