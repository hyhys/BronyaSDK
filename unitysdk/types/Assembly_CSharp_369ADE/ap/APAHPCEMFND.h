#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define APAHPCEMFND_CTOR_OFFSET UNITYSDK_OFFSET(0x173B1A70)
#define APAHPCEMFND_GET_CONTAINERGROUPID_OFFSET UNITYSDK_OFFSET(0x173B1730)
#define APAHPCEMFND_GET_CONTAINERINSTANCEID_OFFSET UNITYSDK_OFFSET(0x173B1740)
#define APAHPCEMFND_GET_CHEATSHEET_OFFSET UNITYSDK_OFFSET(0x173B1750)
#define APAHPCEMFND_SET_CHEATSHEET_OFFSET UNITYSDK_OFFSET(0x173B1760)
#define APAHPCEMFND_GET_UNITLENGTH_OFFSET UNITYSDK_OFFSET(0x173B1770)
#define APAHPCEMFND_SET_UNITLENGTH_OFFSET UNITYSDK_OFFSET(0x173B1780)
#define APAHPCEMFND_GET_UNITPIXELCOUNT_OFFSET UNITYSDK_OFFSET(0x173B1790)
#define APAHPCEMFND_SET_UNITPIXELCOUNT_OFFSET UNITYSDK_OFFSET(0x173B17A0)
#define APAHPCEMFND_GET_CARTOGRAPHY_OFFSET UNITYSDK_OFFSET(0x173B17B0)
#define APAHPCEMFND_GDJGAAHFKGK_OFFSET UNITYSDK_OFFSET(0x173B17C0)
#define APAHPCEMFND_FPMOEHJELID_OFFSET UNITYSDK_OFFSET(0x173B1800)
#define APAHPCEMFND_AFDDABNNLJP_OFFSET UNITYSDK_OFFSET(0x173B1850)
#define APAHPCEMFND_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x173B18E0)
#define APAHPCEMFND_MPCMNCGAGLJ_OFFSET UNITYSDK_OFFSET(0x173B1AD0)
#define APAHPCEMFND_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x173B1E60)
#define APAHPCEMFND_NNFMMCJIPFN_OFFSET UNITYSDK_OFFSET(0x173B1B20)
#define APAHPCEMFND_MPCAKCIPHPH_OFFSET UNITYSDK_OFFSET(0x173B1C40)
#define APAHPCEMFND_DEPMCJLEAPE_OFFSET UNITYSDK_OFFSET(0x173B1F10)
#define APAHPCEMFND_NFMEMFCKAFC_OFFSET UNITYSDK_OFFSET(0x173B2010)
#define APAHPCEMFND_PDDAGDIDHIK_OFFSET UNITYSDK_OFFSET(0x173B20E0)

namespace offsets {
struct APAHPCEMFND_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78064u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Cartography_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_EBJICJCMKCJ = 0x18u;
    static constexpr ::std::size_t kField_m_CheatSheet_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_UnitPixelCount_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ContainerGroupID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_UnitLength_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ContainerInstanceID_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173B1A70u;
    static constexpr ::std::uintptr_t kRva_get_ContainerGroupID = 0x173B1730u;
    static constexpr ::std::uintptr_t kRva_get_ContainerInstanceID = 0x173B1740u;
    static constexpr ::std::uintptr_t kRva_get_CheatSheet = 0x173B1750u;
    static constexpr ::std::uintptr_t kRva_set_CheatSheet = 0x173B1760u;
    static constexpr ::std::uintptr_t kRva_get_UnitLength = 0x173B1770u;
    static constexpr ::std::uintptr_t kRva_set_UnitLength = 0x173B1780u;
    static constexpr ::std::uintptr_t kRva_get_UnitPixelCount = 0x173B1790u;
    static constexpr ::std::uintptr_t kRva_set_UnitPixelCount = 0x173B17A0u;
    static constexpr ::std::uintptr_t kRva_get_Cartography = 0x173B17B0u;
    static constexpr ::std::uintptr_t kRva_GDJGAAHFKGK = 0x173B17C0u;
    static constexpr ::std::uintptr_t kRva_FPMOEHJELID = 0x173B1800u;
    static constexpr ::std::uintptr_t kRva_AFDDABNNLJP = 0x173B1850u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x173B18E0u;
    static constexpr ::std::uintptr_t kRva_MPCMNCGAGLJ = 0x173B1AD0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x173B1E60u;
    static constexpr ::std::uintptr_t kRva_NNFMMCJIPFN = 0x173B1B20u;
    static constexpr ::std::uintptr_t kRva_MPCAKCIPHPH = 0x173B1C40u;
    static constexpr ::std::uintptr_t kRva_DEPMCJLEAPE = 0x173B1F10u;
    static constexpr ::std::uintptr_t kRva_NFMEMFCKAFC = 0x173B2010u;
    static constexpr ::std::uintptr_t kRva_PDDAGDIDHIK = 0x173B20E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APAHPCEMFND_TypeDefinitionIndex = 78064u;
#pragma pack(push, 1)
class APAHPCEMFND : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass33_0 = ::APAHPCEMFND__u_u_c_u_DisplayClass33_0;
    using u_u_c_u_DisplayClass34_0 = ::APAHPCEMFND__u_u_c_u_DisplayClass34_0;
    ::RPG::Client::NavMap::FiveDim::CartographyFiveDim* m_Cartography_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::NavMap::FiveDim::Face*>* EBJICJCMKCJ; // 0x18
    ::PLEODCMINJF* m_CheatSheet_k_u_BackingField; // 0x20
    ::System::Int16 m_UnitPixelCount_k_u_BackingField; // 0x28
    ::std::uint8_t _pad_0x2A[0x2];
    ::System::UInt32 m_ContainerGroupID_k_u_BackingField; // 0x2C
    ::System::Single m_UnitLength_k_u_BackingField; // 0x30
    ::System::UInt32 m_ContainerInstanceID_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::PLEODCMINJF*, ::RPG::Client::NavMap::FiveDim::CartographyFiveDim*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173B1A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::PLEODCMINJF* a3, ::RPG::Client::NavMap::FiveDim::CartographyFiveDim* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APAHPCEMFND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::PLEODCMINJF*, ::RPG::Client::NavMap::FiveDim::CartographyFiveDim*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APAHPCEMFND_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_ContainerGroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContainerGroupID { static constexpr ::std::uintptr_t rva = 0x173B1730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContainerGroupID"; using Fn = Fn_get_ContainerGroupID; };
    ::System::UInt32 get_ContainerGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APAHPCEMFND_GET_CONTAINERGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APAHPCEMFND_GET_CONTAINERGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ContainerInstanceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContainerInstanceID { static constexpr ::std::uintptr_t rva = 0x173B1740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContainerInstanceID"; using Fn = Fn_get_ContainerInstanceID; };
    ::System::UInt32 get_ContainerInstanceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APAHPCEMFND_GET_CONTAINERINSTANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APAHPCEMFND_GET_CONTAINERINSTANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CheatSheet = ::PLEODCMINJF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CheatSheet { static constexpr ::std::uintptr_t rva = 0x173B1750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CheatSheet"; using Fn = Fn_get_CheatSheet; };
    ::PLEODCMINJF* get_CheatSheet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APAHPCEMFND_GET_CHEATSHEET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PLEODCMINJF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APAHPCEMFND_GET_CHEATSHEET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CheatSheet = ::System::Void (*)(void*, ::PLEODCMINJF*, const ::MethodInfo*);
    struct Hook_set_CheatSheet { static constexpr ::std::uintptr_t rva = 0x173B1760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CheatSheet"; using Fn = Fn_set_CheatSheet; };
    ::System::Void set_CheatSheet(::PLEODCMINJF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APAHPCEMFND_SET_CHEATSHEET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PLEODCMINJF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APAHPCEMFND_SET_CHEATSHEET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnitLength = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnitLength { static constexpr ::std::uintptr_t rva = 0x173B1770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnitLength"; using Fn = Fn_get_UnitLength; };
    ::System::Single get_UnitLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APAHPCEMFND_GET_UNITLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APAHPCEMFND_GET_UNITLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnitLength = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_UnitLength { static constexpr ::std::uintptr_t rva = 0x173B1780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnitLength"; using Fn = Fn_set_UnitLength; };
    ::System::Void set_UnitLength(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APAHPCEMFND_SET_UNITLENGTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APAHPCEMFND_SET_UNITLENGTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnitPixelCount = ::System::Int16 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnitPixelCount { static constexpr ::std::uintptr_t rva = 0x173B1790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnitPixelCount"; using Fn = Fn_get_UnitPixelCount; };
    ::System::Int16 get_UnitPixelCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APAHPCEMFND_GET_UNITPIXELCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int16 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APAHPCEMFND_GET_UNITPIXELCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnitPixelCount = ::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*);
    struct Hook_set_UnitPixelCount { static constexpr ::std::uintptr_t rva = 0x173B17A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnitPixelCount"; using Fn = Fn_set_UnitPixelCount; };
    ::System::Void set_UnitPixelCount(::System::Int16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APAHPCEMFND_SET_UNITPIXELCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APAHPCEMFND_SET_UNITPIXELCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Cartography = ::RPG::Client::NavMap::FiveDim::CartographyFiveDim* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Cartography { static constexpr ::std::uintptr_t rva = 0x173B17B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Cartography"; using Fn = Fn_get_Cartography; };
    ::RPG::Client::NavMap::FiveDim::CartographyFiveDim* get_Cartography(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APAHPCEMFND_GET_CARTOGRAPHY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::FiveDim::CartographyFiveDim* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APAHPCEMFND_GET_CARTOGRAPHY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GDJGAAHFKGK = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GDJGAAHFKGK { static constexpr ::std::uintptr_t rva = 0x173B17C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDJGAAHFKGK"; using Fn = Fn_GDJGAAHFKGK; };
    ::Il2CppObject* GDJGAAHFKGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APAHPCEMFND_GDJGAAHFKGK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APAHPCEMFND_GDJGAAHFKGK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FPMOEHJELID = ::RPG::Client::NavMap::MapData* (*)(void*, const ::MethodInfo*);
    struct Hook_FPMOEHJELID { static constexpr ::std::uintptr_t rva = 0x173B1800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPMOEHJELID"; using Fn = Fn_FPMOEHJELID; };
    ::RPG::Client::NavMap::MapData* FPMOEHJELID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APAHPCEMFND_FPMOEHJELID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::MapData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APAHPCEMFND_FPMOEHJELID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AFDDABNNLJP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_AFDDABNNLJP { static constexpr ::std::uintptr_t rva = 0x173B1850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFDDABNNLJP"; using Fn = Fn_AFDDABNNLJP; };
    ::System::Int32 AFDDABNNLJP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APAHPCEMFND_AFDDABNNLJP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APAHPCEMFND_AFDDABNNLJP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::APAHPCEMFND* (*)(::System::UInt32, ::System::UInt32, ::RPG::Client::NavMap::FiveDim::CartographyFiveDim*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x173B18E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::APAHPCEMFND* BPLPBPMEODA(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::Client::NavMap::FiveDim::CartographyFiveDim* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APAHPCEMFND_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::APAHPCEMFND* (*)(::System::UInt32, ::System::UInt32, ::RPG::Client::NavMap::FiveDim::CartographyFiveDim*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APAHPCEMFND_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MPCMNCGAGLJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MPCMNCGAGLJ { static constexpr ::std::uintptr_t rva = 0x173B1AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPCMNCGAGLJ"; using Fn = Fn_MPCMNCGAGLJ; };
    ::System::Void MPCMNCGAGLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APAHPCEMFND_MPCMNCGAGLJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APAHPCEMFND_MPCMNCGAGLJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x173B1E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APAHPCEMFND_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APAHPCEMFND_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NNFMMCJIPFN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NNFMMCJIPFN { static constexpr ::std::uintptr_t rva = 0x173B1B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNFMMCJIPFN"; using Fn = Fn_NNFMMCJIPFN; };
    ::System::Void NNFMMCJIPFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APAHPCEMFND_NNFMMCJIPFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APAHPCEMFND_NNFMMCJIPFN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MPCAKCIPHPH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MPCAKCIPHPH { static constexpr ::std::uintptr_t rva = 0x173B1C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPCAKCIPHPH"; using Fn = Fn_MPCAKCIPHPH; };
    ::System::Void MPCAKCIPHPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APAHPCEMFND_MPCAKCIPHPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APAHPCEMFND_MPCAKCIPHPH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DEPMCJLEAPE = ::RPG::Client::NavMap::FiveDim::Face* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DEPMCJLEAPE { static constexpr ::std::uintptr_t rva = 0x173B1F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEPMCJLEAPE"; using Fn = Fn_DEPMCJLEAPE; };
    ::RPG::Client::NavMap::FiveDim::Face* DEPMCJLEAPE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APAHPCEMFND_DEPMCJLEAPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::FiveDim::Face* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APAHPCEMFND_DEPMCJLEAPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NFMEMFCKAFC = ::RPG::Client::NavMap::FiveDim::Face* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NFMEMFCKAFC { static constexpr ::std::uintptr_t rva = 0x173B2010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFMEMFCKAFC"; using Fn = Fn_NFMEMFCKAFC; };
    ::RPG::Client::NavMap::FiveDim::Face* NFMEMFCKAFC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APAHPCEMFND_NFMEMFCKAFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::FiveDim::Face* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APAHPCEMFND_NFMEMFCKAFC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PDDAGDIDHIK = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PDDAGDIDHIK { static constexpr ::std::uintptr_t rva = 0x173B20E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDDAGDIDHIK"; using Fn = Fn_PDDAGDIDHIK; };
    ::System::Boolean PDDAGDIDHIK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APAHPCEMFND_PDDAGDIDHIK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APAHPCEMFND_PDDAGDIDHIK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APAHPCEMFND) == 0x38, "APAHPCEMFND size mismatch");
static_assert(offsetof(APAHPCEMFND, m_Cartography_k_u_BackingField) == 0x10, "APAHPCEMFND.m_Cartography_k_u_BackingField offset mismatch");
static_assert(offsetof(APAHPCEMFND, EBJICJCMKCJ) == 0x18, "APAHPCEMFND.EBJICJCMKCJ offset mismatch");
static_assert(offsetof(APAHPCEMFND, m_CheatSheet_k_u_BackingField) == 0x20, "APAHPCEMFND.m_CheatSheet_k_u_BackingField offset mismatch");
static_assert(offsetof(APAHPCEMFND, m_UnitPixelCount_k_u_BackingField) == 0x28, "APAHPCEMFND.m_UnitPixelCount_k_u_BackingField offset mismatch");
static_assert(offsetof(APAHPCEMFND, m_ContainerGroupID_k_u_BackingField) == 0x2C, "APAHPCEMFND.m_ContainerGroupID_k_u_BackingField offset mismatch");
static_assert(offsetof(APAHPCEMFND, m_UnitLength_k_u_BackingField) == 0x30, "APAHPCEMFND.m_UnitLength_k_u_BackingField offset mismatch");
static_assert(offsetof(APAHPCEMFND, m_ContainerInstanceID_k_u_BackingField) == 0x34, "APAHPCEMFND.m_ContainerInstanceID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
