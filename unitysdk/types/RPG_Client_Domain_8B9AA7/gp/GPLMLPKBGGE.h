#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GPLMLPKBGGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5034F0)
#define GPLMLPKBGGE_GET_MECHATRONID_OFFSET UNITYSDK_OFFSET(0x1E51C220)
#define GPLMLPKBGGE_GET_POSEID_OFFSET UNITYSDK_OFFSET(0x1E51C230)
#define GPLMLPKBGGE_GET_PAINTCOLORID_OFFSET UNITYSDK_OFFSET(0x1E51C240)
#define GPLMLPKBGGE_GET_EFFECTCOLORID_OFFSET UNITYSDK_OFFSET(0x1E51C250)
#define GPLMLPKBGGE_IJLGPAFEBPH_OFFSET UNITYSDK_OFFSET(0x1E51C260)
#define GPLMLPKBGGE_DCMGFIBGMLG_OFFSET UNITYSDK_OFFSET(0x1E51C2D0)
#define GPLMLPKBGGE_JCMNLDPKAEK_OFFSET UNITYSDK_OFFSET(0x1E51C340)
#define GPLMLPKBGGE_EQUALS_OFFSET UNITYSDK_OFFSET(0x1E51C3B0)
#define GPLMLPKBGGE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1E51C420)
#define GPLMLPKBGGE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E51C4E0)
#define GPLMLPKBGGE_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0x1E503590)
#define GPLMLPKBGGE_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0x1E51C570)

namespace offsets {
struct GPLMLPKBGGE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43482u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PaintColorID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MechatronID_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_EffectColorID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PoseID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5034F0u;
    static constexpr ::std::uintptr_t kRva_get_MechatronID = 0x1E51C220u;
    static constexpr ::std::uintptr_t kRva_get_PoseID = 0x1E51C230u;
    static constexpr ::std::uintptr_t kRva_get_PaintColorID = 0x1E51C240u;
    static constexpr ::std::uintptr_t kRva_get_EffectColorID = 0x1E51C250u;
    static constexpr ::std::uintptr_t kRva_IJLGPAFEBPH = 0x1E51C260u;
    static constexpr ::std::uintptr_t kRva_DCMGFIBGMLG = 0x1E51C2D0u;
    static constexpr ::std::uintptr_t kRva_JCMNLDPKAEK = 0x1E51C340u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1E51C3B0u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1E51C420u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1E51C4E0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0x1E503590u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0x1E51C570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPLMLPKBGGE_TypeDefinitionIndex = 43482u;
#pragma pack(push, 1)
class GPLMLPKBGGE : public ::Il2CppObject {
public:
    ::System::UInt32 m_PaintColorID_k_u_BackingField; // 0x10
    ::System::UInt32 m_MechatronID_k_u_BackingField; // 0x14
    ::System::UInt32 m_EffectColorID_k_u_BackingField; // 0x18
    ::System::UInt32 m_PoseID_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5034F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPLMLPKBGGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPLMLPKBGGE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_MechatronID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MechatronID { static constexpr ::std::uintptr_t rva = 0x1E51C220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MechatronID"; using Fn = Fn_get_MechatronID; };
    ::System::UInt32 get_MechatronID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPLMLPKBGGE_GET_MECHATRONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPLMLPKBGGE_GET_MECHATRONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PoseID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PoseID { static constexpr ::std::uintptr_t rva = 0x1E51C230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PoseID"; using Fn = Fn_get_PoseID; };
    ::System::UInt32 get_PoseID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPLMLPKBGGE_GET_POSEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPLMLPKBGGE_GET_POSEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PaintColorID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PaintColorID { static constexpr ::std::uintptr_t rva = 0x1E51C240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PaintColorID"; using Fn = Fn_get_PaintColorID; };
    ::System::UInt32 get_PaintColorID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPLMLPKBGGE_GET_PAINTCOLORID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPLMLPKBGGE_GET_PAINTCOLORID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EffectColorID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectColorID { static constexpr ::std::uintptr_t rva = 0x1E51C250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectColorID"; using Fn = Fn_get_EffectColorID; };
    ::System::UInt32 get_EffectColorID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPLMLPKBGGE_GET_EFFECTCOLORID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPLMLPKBGGE_GET_EFFECTCOLORID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IJLGPAFEBPH = ::GPLMLPKBGGE* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IJLGPAFEBPH { static constexpr ::std::uintptr_t rva = 0x1E51C260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJLGPAFEBPH"; using Fn = Fn_IJLGPAFEBPH; };
    ::GPLMLPKBGGE* IJLGPAFEBPH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPLMLPKBGGE_IJLGPAFEBPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GPLMLPKBGGE* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPLMLPKBGGE_IJLGPAFEBPH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DCMGFIBGMLG = ::GPLMLPKBGGE* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DCMGFIBGMLG { static constexpr ::std::uintptr_t rva = 0x1E51C2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCMGFIBGMLG"; using Fn = Fn_DCMGFIBGMLG; };
    ::GPLMLPKBGGE* DCMGFIBGMLG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPLMLPKBGGE_DCMGFIBGMLG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GPLMLPKBGGE* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPLMLPKBGGE_DCMGFIBGMLG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JCMNLDPKAEK = ::GPLMLPKBGGE* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JCMNLDPKAEK { static constexpr ::std::uintptr_t rva = 0x1E51C340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCMNLDPKAEK"; using Fn = Fn_JCMNLDPKAEK; };
    ::GPLMLPKBGGE* JCMNLDPKAEK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPLMLPKBGGE_JCMNLDPKAEK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GPLMLPKBGGE* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPLMLPKBGGE_JCMNLDPKAEK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::GPLMLPKBGGE*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1E51C3B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::GPLMLPKBGGE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPLMLPKBGGE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GPLMLPKBGGE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPLMLPKBGGE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::GPLMLPKBGGE* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1E51C420u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPLMLPKBGGE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPLMLPKBGGE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1E51C4E0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPLMLPKBGGE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPLMLPKBGGE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::GPLMLPKBGGE*, ::GPLMLPKBGGE*, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0x1E503590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::GPLMLPKBGGE* a1, ::GPLMLPKBGGE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPLMLPKBGGE_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GPLMLPKBGGE*, ::GPLMLPKBGGE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPLMLPKBGGE_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::GPLMLPKBGGE*, ::GPLMLPKBGGE*, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0x1E51C570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::GPLMLPKBGGE* a1, ::GPLMLPKBGGE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPLMLPKBGGE_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GPLMLPKBGGE*, ::GPLMLPKBGGE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPLMLPKBGGE_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GPLMLPKBGGE) == 0x20, "GPLMLPKBGGE size mismatch");
static_assert(offsetof(GPLMLPKBGGE, m_PaintColorID_k_u_BackingField) == 0x10, "GPLMLPKBGGE.m_PaintColorID_k_u_BackingField offset mismatch");
static_assert(offsetof(GPLMLPKBGGE, m_MechatronID_k_u_BackingField) == 0x14, "GPLMLPKBGGE.m_MechatronID_k_u_BackingField offset mismatch");
static_assert(offsetof(GPLMLPKBGGE, m_EffectColorID_k_u_BackingField) == 0x18, "GPLMLPKBGGE.m_EffectColorID_k_u_BackingField offset mismatch");
static_assert(offsetof(GPLMLPKBGGE, m_PoseID_k_u_BackingField) == 0x1C, "GPLMLPKBGGE.m_PoseID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
