#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hk/HKFPKFFNFLK.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oi/OICAOFCPPGD.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingAttributeLayerOperation.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingAttributeLayerStackPolicy.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingAttributeType.h"

#define JAEHNIGIBPB_CTOR_OFFSET UNITYSDK_OFFSET(0xBF4CC10)
#define JAEHNIGIBPB_MOKNCFJICIC_OFFSET UNITYSDK_OFFSET(0xBF4D000)
#define JAEHNIGIBPB_DHFBDMHFNIK_OFFSET UNITYSDK_OFFSET(0xBF4D6B0)
#define JAEHNIGIBPB_FGHMGELFGKM_OFFSET UNITYSDK_OFFSET(0xBF4D8F0)
#define JAEHNIGIBPB_OBOHLCENGHN_OFFSET UNITYSDK_OFFSET(0xBF4D110)
#define JAEHNIGIBPB_NAJOPNMPHPF_OFFSET UNITYSDK_OFFSET(0xBF4D440)
#define JAEHNIGIBPB_GBMLHDDJMJM_OFFSET UNITYSDK_OFFSET(0xBF4D870)

namespace offsets {
struct JAEHNIGIBPB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82531u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_MBLGADCPAHI = 0x70u;
    static constexpr ::std::size_t kField_HGCNLFIMDKL = 0x78u;
    static constexpr ::std::size_t kField_PMGLLBCBPCH = 0x80u;
    static constexpr ::std::size_t kField_AAPCFGAFMLJ = 0x88u;
    static constexpr ::std::size_t kField_FIELFLPNDAO = 0x90u;
    static constexpr ::std::size_t kField_AIKAPJELHNK = 0x98u;
    static constexpr ::std::size_t kField_BOCOKNFLKID = 0xA0u;
    static constexpr ::std::size_t kField_BKBEKABKIAH = 0xA4u;
    static constexpr ::std::size_t kField_FPAHLFBBNMK = 0xA8u;
    static constexpr ::std::size_t kField_OFILHCOLEMK = 0xACu;
    static constexpr ::std::size_t kField_IENKKDBPGEE = 0xB0u;
    static constexpr ::std::size_t kField_HGJMGGFMKPD = 0xB4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF4CC10u;
    static constexpr ::std::uintptr_t kRva_MOKNCFJICIC = 0xBF4D000u;
    static constexpr int kSlot_MOKNCFJICIC = 4;
    static constexpr ::std::uintptr_t kRva_DHFBDMHFNIK = 0xBF4D6B0u;
    static constexpr int kSlot_DHFBDMHFNIK = 5;
    static constexpr ::std::uintptr_t kRva_FGHMGELFGKM = 0xBF4D8F0u;
    static constexpr int kSlot_FGHMGELFGKM = 6;
    static constexpr ::std::uintptr_t kRva_OBOHLCENGHN = 0xBF4D110u;
    static constexpr ::std::uintptr_t kRva_NAJOPNMPHPF = 0xBF4D440u;
    static constexpr ::std::uintptr_t kRva_GBMLHDDJMJM = 0xBF4D870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JAEHNIGIBPB_TypeDefinitionIndex = 82531u;
#pragma pack(push, 1)
class JAEHNIGIBPB : public ::OICAOFCPPGD {
public:
    ::HKFPKFFNFLK EEFMDEHLLFI; // 0x18
    ::EOKBDDNBFDN* MBLGADCPAHI; // 0x70
    ::Il2CppObject* HGCNLFIMDKL; // 0x78
    ::Il2CppObject* PMGLLBCBPCH; // 0x80
    ::RPG::GameCore::BangbooVsChenlingTargetSelectorConfig* AAPCFGAFMLJ; // 0x88
    ::AAGLMGHJDII* FIELFLPNDAO; // 0x90
    ::RPG::GameCore::BangbooVsChenlingValueProvierConfig* AIKAPJELHNK; // 0x98
    ::System::Int32 BOCOKNFLKID; // 0xA0
    ::System::Int32 BKBEKABKIAH; // 0xA4
    ::RPG::GameCore::BangbooVsChenlingAttributeLayerOperation FPAHLFBBNMK; // 0xA8
    ::System::UInt32 OFILHCOLEMK; // 0xAC
    ::RPG::GameCore::BangbooVsChenlingAttributeLayerStackPolicy IENKKDBPGEE; // 0xB0
    ::RPG::GameCore::BangbooVsChenlingAttributeType HGJMGGFMKPD; // 0xB4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::AAGLMGHJDII*, ::EOKBDDNBFDN*, ::HKFPKFFNFLK, ::RPG::GameCore::BangbooVsChenlingTargetSelectorConfig*, ::System::UInt32, ::RPG::GameCore::BangbooVsChenlingAttributeType, ::RPG::GameCore::BangbooVsChenlingAttributeLayerOperation, ::RPG::GameCore::BangbooVsChenlingValueProvierConfig*, ::System::Int32, ::RPG::GameCore::BangbooVsChenlingAttributeLayerStackPolicy, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF4CC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::AAGLMGHJDII* a2, ::EOKBDDNBFDN* a3, ::HKFPKFFNFLK a4, ::RPG::GameCore::BangbooVsChenlingTargetSelectorConfig* a5, ::System::UInt32 a6, ::RPG::GameCore::BangbooVsChenlingAttributeType a7, ::RPG::GameCore::BangbooVsChenlingAttributeLayerOperation a8, ::RPG::GameCore::BangbooVsChenlingValueProvierConfig* a9, ::System::Int32 a10, ::RPG::GameCore::BangbooVsChenlingAttributeLayerStackPolicy a11, ::System::Int32 a12, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAEHNIGIBPB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::AAGLMGHJDII*, ::EOKBDDNBFDN*, ::HKFPKFFNFLK, ::RPG::GameCore::BangbooVsChenlingTargetSelectorConfig*, ::System::UInt32, ::RPG::GameCore::BangbooVsChenlingAttributeType, ::RPG::GameCore::BangbooVsChenlingAttributeLayerOperation, ::RPG::GameCore::BangbooVsChenlingValueProvierConfig*, ::System::Int32, ::RPG::GameCore::BangbooVsChenlingAttributeLayerStackPolicy, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAEHNIGIBPB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, sdk_method_info);
    }
    using Fn_MOKNCFJICIC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MOKNCFJICIC { static constexpr ::std::uintptr_t rva = 0xBF4D000u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MOKNCFJICIC"; using Fn = Fn_MOKNCFJICIC; };
    ::System::Void MOKNCFJICIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAEHNIGIBPB_MOKNCFJICIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAEHNIGIBPB_MOKNCFJICIC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MOKNCFJICIC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DHFBDMHFNIK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DHFBDMHFNIK { static constexpr ::std::uintptr_t rva = 0xBF4D6B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DHFBDMHFNIK"; using Fn = Fn_DHFBDMHFNIK; };
    ::System::Void DHFBDMHFNIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAEHNIGIBPB_DHFBDMHFNIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAEHNIGIBPB_DHFBDMHFNIK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DHFBDMHFNIK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FGHMGELFGKM = ::System::Void (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*);
    struct Hook_FGHMGELFGKM { static constexpr ::std::uintptr_t rva = 0xBF4D8F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "FGHMGELFGKM"; using Fn = Fn_FGHMGELFGKM; };
    ::System::Void FGHMGELFGKM(::AOPFJGOELGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAEHNIGIBPB_FGHMGELFGKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAEHNIGIBPB_FGHMGELFGKM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FGHMGELFGKM(::AOPFJGOELGI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_OBOHLCENGHN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OBOHLCENGHN { static constexpr ::std::uintptr_t rva = 0xBF4D110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBOHLCENGHN"; using Fn = Fn_OBOHLCENGHN; };
    ::System::Void OBOHLCENGHN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAEHNIGIBPB_OBOHLCENGHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAEHNIGIBPB_OBOHLCENGHN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NAJOPNMPHPF = ::System::Void (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*);
    struct Hook_NAJOPNMPHPF { static constexpr ::std::uintptr_t rva = 0xBF4D440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAJOPNMPHPF"; using Fn = Fn_NAJOPNMPHPF; };
    ::System::Void NAJOPNMPHPF(::AOPFJGOELGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAEHNIGIBPB_NAJOPNMPHPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAEHNIGIBPB_NAJOPNMPHPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GBMLHDDJMJM = ::System::Void (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*);
    struct Hook_GBMLHDDJMJM { static constexpr ::std::uintptr_t rva = 0xBF4D870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBMLHDDJMJM"; using Fn = Fn_GBMLHDDJMJM; };
    ::System::Void GBMLHDDJMJM(::AOPFJGOELGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAEHNIGIBPB_GBMLHDDJMJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAEHNIGIBPB_GBMLHDDJMJM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JAEHNIGIBPB) == 0xB8, "JAEHNIGIBPB size mismatch");
static_assert(offsetof(JAEHNIGIBPB, EEFMDEHLLFI) == 0x18, "JAEHNIGIBPB.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(JAEHNIGIBPB, MBLGADCPAHI) == 0x70, "JAEHNIGIBPB.MBLGADCPAHI offset mismatch");
static_assert(offsetof(JAEHNIGIBPB, HGCNLFIMDKL) == 0x78, "JAEHNIGIBPB.HGCNLFIMDKL offset mismatch");
static_assert(offsetof(JAEHNIGIBPB, PMGLLBCBPCH) == 0x80, "JAEHNIGIBPB.PMGLLBCBPCH offset mismatch");
static_assert(offsetof(JAEHNIGIBPB, AAPCFGAFMLJ) == 0x88, "JAEHNIGIBPB.AAPCFGAFMLJ offset mismatch");
static_assert(offsetof(JAEHNIGIBPB, FIELFLPNDAO) == 0x90, "JAEHNIGIBPB.FIELFLPNDAO offset mismatch");
static_assert(offsetof(JAEHNIGIBPB, AIKAPJELHNK) == 0x98, "JAEHNIGIBPB.AIKAPJELHNK offset mismatch");
static_assert(offsetof(JAEHNIGIBPB, BOCOKNFLKID) == 0xA0, "JAEHNIGIBPB.BOCOKNFLKID offset mismatch");
static_assert(offsetof(JAEHNIGIBPB, BKBEKABKIAH) == 0xA4, "JAEHNIGIBPB.BKBEKABKIAH offset mismatch");
static_assert(offsetof(JAEHNIGIBPB, FPAHLFBBNMK) == 0xA8, "JAEHNIGIBPB.FPAHLFBBNMK offset mismatch");
static_assert(offsetof(JAEHNIGIBPB, OFILHCOLEMK) == 0xAC, "JAEHNIGIBPB.OFILHCOLEMK offset mismatch");
static_assert(offsetof(JAEHNIGIBPB, IENKKDBPGEE) == 0xB0, "JAEHNIGIBPB.IENKKDBPGEE offset mismatch");
static_assert(offsetof(JAEHNIGIBPB, HGJMGGFMKPD) == 0xB4, "JAEHNIGIBPB.HGJMGGFMKPD offset mismatch");
UNITYSDK_DIAG_POP
