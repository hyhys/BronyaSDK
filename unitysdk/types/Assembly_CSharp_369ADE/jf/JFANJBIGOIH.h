#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define JFANJBIGOIH_CTOR_OFFSET UNITYSDK_OFFSET(0xC0725C0)
#define JFANJBIGOIH_CCTOR_OFFSET UNITYSDK_OFFSET(0xC0725D0)
#define JFANJBIGOIH_EBKOAAPDLOD_OFFSET UNITYSDK_OFFSET(0xC070F00)
#define JFANJBIGOIH_ICDGPECDPFO_OFFSET UNITYSDK_OFFSET(0xC070F70)
#define JFANJBIGOIH_MEBPCCPOMHK_OFFSET UNITYSDK_OFFSET(0xC070FF0)
#define JFANJBIGOIH_EPKFPLJPBBL_OFFSET UNITYSDK_OFFSET(0xC071280)
#define JFANJBIGOIH_AKMFMDLNFNO_OFFSET UNITYSDK_OFFSET(0xC071490)
#define JFANJBIGOIH_OKMBMFFLBOB_OFFSET UNITYSDK_OFFSET(0xC071670)
#define JFANJBIGOIH_GPJHGLDLDDK_OFFSET UNITYSDK_OFFSET(0xC0718B0)
#define JFANJBIGOIH_MEBPCCPOMHK_OFFSET_2 UNITYSDK_OFFSET(0xC071AB0)
#define JFANJBIGOIH_MEBPCCPOMHK_OFFSET_3 UNITYSDK_OFFSET(0xC071B60)
#define JFANJBIGOIH_GLHNIPKGFNK_OFFSET UNITYSDK_OFFSET(0xC071C20)
#define JFANJBIGOIH_DAJHMFNJALD_OFFSET UNITYSDK_OFFSET(0xC071D70)
#define JFANJBIGOIH_CMIFGDHBADM_OFFSET UNITYSDK_OFFSET(0xC071EC0)
#define JFANJBIGOIH_KEKIMFFABIL_OFFSET UNITYSDK_OFFSET(0xC072020)
#define JFANJBIGOIH_PGGHKKPBOAI_OFFSET UNITYSDK_OFFSET(0xC072090)
#define JFANJBIGOIH_FBEHHNIJDEM_OFFSET UNITYSDK_OFFSET(0xC0721A0)
#define JFANJBIGOIH_JECMGGDLMKP_OFFSET UNITYSDK_OFFSET(0xC0722D0)
#define JFANJBIGOIH_JECMGGDLMKP_OFFSET_2 UNITYSDK_OFFSET(0xC072330)
#define JFANJBIGOIH_JECMGGDLMKP_OFFSET_3 UNITYSDK_OFFSET(0xC0723A0)
#define JFANJBIGOIH_JECMGGDLMKP_OFFSET_4 UNITYSDK_OFFSET(0xC072430)
#define JFANJBIGOIH_JECMGGDLMKP_OFFSET_5 UNITYSDK_OFFSET(0xC0724B0)

namespace offsets {
struct JFANJBIGOIH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61457u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FCBKCMLGIPE = 0x14FB0u;
    static constexpr ::std::uint32_t kStatic_ALCCFEHEOBN = 0x14FB8u;
    static constexpr ::std::uint32_t kStatic_LCHEBJKNFNF = 0x14FC8u;
    static constexpr ::std::uint32_t kStatic_EMHOCDLFGBN = 0x14FCCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0725C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC0725D0u;
    static constexpr ::std::uintptr_t kRva_EBKOAAPDLOD = 0xC070F00u;
    static constexpr ::std::uintptr_t kRva_ICDGPECDPFO = 0xC070F70u;
    static constexpr ::std::uintptr_t kRva_MEBPCCPOMHK = 0xC070FF0u;
    static constexpr ::std::uintptr_t kRva_EPKFPLJPBBL = 0xC071280u;
    static constexpr ::std::uintptr_t kRva_AKMFMDLNFNO = 0xC071490u;
    static constexpr ::std::uintptr_t kRva_OKMBMFFLBOB = 0xC071670u;
    static constexpr ::std::uintptr_t kRva_GPJHGLDLDDK = 0xC0718B0u;
    static constexpr ::std::uintptr_t kRva_MEBPCCPOMHK_2 = 0xC071AB0u;
    static constexpr ::std::uintptr_t kRva_MEBPCCPOMHK_3 = 0xC071B60u;
    static constexpr ::std::uintptr_t kRva_GLHNIPKGFNK = 0xC071C20u;
    static constexpr ::std::uintptr_t kRva_DAJHMFNJALD = 0xC071D70u;
    static constexpr ::std::uintptr_t kRva_CMIFGDHBADM = 0xC071EC0u;
    static constexpr ::std::uintptr_t kRva_KEKIMFFABIL = 0xC072020u;
    static constexpr ::std::uintptr_t kRva_PGGHKKPBOAI = 0xC072090u;
    static constexpr ::std::uintptr_t kRva_FBEHHNIJDEM = 0xC0721A0u;
    static constexpr ::std::uintptr_t kRva_JECMGGDLMKP = 0xC0722D0u;
    static constexpr ::std::uintptr_t kRva_JECMGGDLMKP_2 = 0xC072330u;
    static constexpr ::std::uintptr_t kRva_JECMGGDLMKP_3 = 0xC0723A0u;
    static constexpr ::std::uintptr_t kRva_JECMGGDLMKP_4 = 0xC072430u;
    static constexpr ::std::uintptr_t kRva_JECMGGDLMKP_5 = 0xC0724B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JFANJBIGOIH_TypeDefinitionIndex = 61457u;
#pragma pack(push, 1)
class JFANJBIGOIH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::FixPoint* StaticGet_FCBKCMLGIPE() noexcept {
        return reinterpret_cast<::RPG::GameCore::FixPoint*>(::Il2CppClass::GetStaticFieldFromIndex(JFANJBIGOIH_TypeDefinitionIndex, 0x14FB0u));
    }
    [[nodiscard]] static ::System::Guid* StaticGet_ALCCFEHEOBN() noexcept {
        return reinterpret_cast<::System::Guid*>(::Il2CppClass::GetStaticFieldFromIndex(JFANJBIGOIH_TypeDefinitionIndex, 0x14FB8u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_LCHEBJKNFNF() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(JFANJBIGOIH_TypeDefinitionIndex, 0x14FC8u));
    }
    [[nodiscard]] static ::RPG::MVector3* StaticGet_EMHOCDLFGBN() noexcept {
        return reinterpret_cast<::RPG::MVector3*>(::Il2CppClass::GetStaticFieldFromIndex(JFANJBIGOIH_TypeDefinitionIndex, 0x14FCCu));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0725C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFANJBIGOIH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFANJBIGOIH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC0725D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFANJBIGOIH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFANJBIGOIH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_EBKOAAPDLOD = ::System::Boolean (*)(::System::Single, const ::MethodInfo*);
    struct Hook_EBKOAAPDLOD { static constexpr ::std::uintptr_t rva = 0xC070F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBKOAAPDLOD"; using Fn = Fn_EBKOAAPDLOD; };
    static ::System::Boolean EBKOAAPDLOD(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFANJBIGOIH_EBKOAAPDLOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFANJBIGOIH_EBKOAAPDLOD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ICDGPECDPFO = ::System::Boolean (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ICDGPECDPFO { static constexpr ::std::uintptr_t rva = 0xC070F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICDGPECDPFO"; using Fn = Fn_ICDGPECDPFO; };
    static ::System::Boolean ICDGPECDPFO(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFANJBIGOIH_ICDGPECDPFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFANJBIGOIH_ICDGPECDPFO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MEBPCCPOMHK = ::System::Boolean (*)(::RPG::GameCore::CompareType, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MEBPCCPOMHK { static constexpr ::std::uintptr_t rva = 0xC070FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEBPCCPOMHK"; using Fn = Fn_MEBPCCPOMHK; };
    static ::System::Boolean MEBPCCPOMHK(::RPG::GameCore::CompareType a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::FixPoint a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFANJBIGOIH_MEBPCCPOMHK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::CompareType, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFANJBIGOIH_MEBPCCPOMHK_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EPKFPLJPBBL = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_EPKFPLJPBBL { static constexpr ::std::uintptr_t rva = 0xC071280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPKFPLJPBBL"; using Fn = Fn_EPKFPLJPBBL; };
    static ::RPG::GameCore::FixPoint EPKFPLJPBBL(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFANJBIGOIH_EPKFPLJPBBL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFANJBIGOIH_EPKFPLJPBBL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AKMFMDLNFNO = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_AKMFMDLNFNO { static constexpr ::std::uintptr_t rva = 0xC071490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKMFMDLNFNO"; using Fn = Fn_AKMFMDLNFNO; };
    static ::RPG::GameCore::FixPoint AKMFMDLNFNO(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFANJBIGOIH_AKMFMDLNFNO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFANJBIGOIH_AKMFMDLNFNO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OKMBMFFLBOB = ::System::Int64 (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_OKMBMFFLBOB { static constexpr ::std::uintptr_t rva = 0xC071670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKMBMFFLBOB"; using Fn = Fn_OKMBMFFLBOB; };
    static ::System::Int64 OKMBMFFLBOB(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFANJBIGOIH_OKMBMFFLBOB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFANJBIGOIH_OKMBMFFLBOB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GPJHGLDLDDK = ::System::Int64 (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_GPJHGLDLDDK { static constexpr ::std::uintptr_t rva = 0xC0718B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPJHGLDLDDK"; using Fn = Fn_GPJHGLDLDDK; };
    static ::System::Int64 GPJHGLDLDDK(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFANJBIGOIH_GPJHGLDLDDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFANJBIGOIH_GPJHGLDLDDK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MEBPCCPOMHK_2 = ::System::Boolean (*)(::RPG::GameCore::CompareType, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MEBPCCPOMHK_2 { static constexpr ::std::uintptr_t rva = 0xC071AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEBPCCPOMHK"; using Fn = Fn_MEBPCCPOMHK_2; };
    static ::System::Boolean MEBPCCPOMHK_2(::RPG::GameCore::CompareType a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFANJBIGOIH_MEBPCCPOMHK_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::CompareType, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFANJBIGOIH_MEBPCCPOMHK_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MEBPCCPOMHK_3 = ::System::Boolean (*)(::RPG::GameCore::CompareType, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MEBPCCPOMHK_3 { static constexpr ::std::uintptr_t rva = 0xC071B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEBPCCPOMHK"; using Fn = Fn_MEBPCCPOMHK_3; };
    static ::System::Boolean MEBPCCPOMHK_3(::RPG::GameCore::CompareType a1, ::System::String* a2, ::System::String* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFANJBIGOIH_MEBPCCPOMHK_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::CompareType, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFANJBIGOIH_MEBPCCPOMHK_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GLHNIPKGFNK = ::System::Int32 (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_GLHNIPKGFNK { static constexpr ::std::uintptr_t rva = 0xC071C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLHNIPKGFNK"; using Fn = Fn_GLHNIPKGFNK; };
    static ::System::Int32 GLHNIPKGFNK(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFANJBIGOIH_GLHNIPKGFNK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFANJBIGOIH_GLHNIPKGFNK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DAJHMFNJALD = ::System::Int32 (*)(::Il2CppArray<::RPG::GameCore::FixPoint>*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_DAJHMFNJALD { static constexpr ::std::uintptr_t rva = 0xC071D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAJHMFNJALD"; using Fn = Fn_DAJHMFNJALD; };
    static ::System::Int32 DAJHMFNJALD(::Il2CppArray<::RPG::GameCore::FixPoint>* a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFANJBIGOIH_DAJHMFNJALD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::RPG::GameCore::FixPoint>*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFANJBIGOIH_DAJHMFNJALD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CMIFGDHBADM = ::System::UInt32 (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_CMIFGDHBADM { static constexpr ::std::uintptr_t rva = 0xC071EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMIFGDHBADM"; using Fn = Fn_CMIFGDHBADM; };
    static ::System::UInt32 CMIFGDHBADM(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFANJBIGOIH_CMIFGDHBADM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFANJBIGOIH_CMIFGDHBADM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KEKIMFFABIL = ::RPG::GameCore::FixPoint (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_KEKIMFFABIL { static constexpr ::std::uintptr_t rva = 0xC072020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEKIMFFABIL"; using Fn = Fn_KEKIMFFABIL; };
    static ::RPG::GameCore::FixPoint KEKIMFFABIL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFANJBIGOIH_KEKIMFFABIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFANJBIGOIH_KEKIMFFABIL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PGGHKKPBOAI = ::RPG::GameCore::FixPoint (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_PGGHKKPBOAI { static constexpr ::std::uintptr_t rva = 0xC072090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGGHKKPBOAI"; using Fn = Fn_PGGHKKPBOAI; };
    static ::RPG::GameCore::FixPoint PGGHKKPBOAI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFANJBIGOIH_PGGHKKPBOAI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFANJBIGOIH_PGGHKKPBOAI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FBEHHNIJDEM = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::NumOperationType, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_FBEHHNIJDEM { static constexpr ::std::uintptr_t rva = 0xC0721A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBEHHNIJDEM"; using Fn = Fn_FBEHHNIJDEM; };
    static ::RPG::GameCore::FixPoint FBEHHNIJDEM(::RPG::GameCore::NumOperationType a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFANJBIGOIH_FBEHHNIJDEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::NumOperationType, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFANJBIGOIH_FBEHHNIJDEM_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_JECMGGDLMKP = ::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_JECMGGDLMKP { static constexpr ::std::uintptr_t rva = 0xC0722D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JECMGGDLMKP"; using Fn = Fn_JECMGGDLMKP; };
    static ::System::Int32 JECMGGDLMKP(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFANJBIGOIH_JECMGGDLMKP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFANJBIGOIH_JECMGGDLMKP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_JECMGGDLMKP_2 = ::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_JECMGGDLMKP_2 { static constexpr ::std::uintptr_t rva = 0xC072330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JECMGGDLMKP"; using Fn = Fn_JECMGGDLMKP_2; };
    static ::System::Single JECMGGDLMKP_2(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFANJBIGOIH_JECMGGDLMKP_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFANJBIGOIH_JECMGGDLMKP_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JECMGGDLMKP_3 = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_JECMGGDLMKP_3 { static constexpr ::std::uintptr_t rva = 0xC0723A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JECMGGDLMKP"; using Fn = Fn_JECMGGDLMKP_3; };
    static ::System::Single JECMGGDLMKP_3(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFANJBIGOIH_JECMGGDLMKP_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFANJBIGOIH_JECMGGDLMKP_OFFSET_3);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_JECMGGDLMKP_4 = ::System::Single (*)(::NEFDNOMJMNF*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_JECMGGDLMKP_4 { static constexpr ::std::uintptr_t rva = 0xC072430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JECMGGDLMKP"; using Fn = Fn_JECMGGDLMKP_4; };
    static ::System::Single JECMGGDLMKP_4(::NEFDNOMJMNF* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFANJBIGOIH_JECMGGDLMKP_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::NEFDNOMJMNF*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFANJBIGOIH_JECMGGDLMKP_OFFSET_4);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_JECMGGDLMKP_5 = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_JECMGGDLMKP_5 { static constexpr ::std::uintptr_t rva = 0xC0724B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JECMGGDLMKP"; using Fn = Fn_JECMGGDLMKP_5; };
    static ::UnityEngine::Vector3 JECMGGDLMKP_5(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFANJBIGOIH_JECMGGDLMKP_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFANJBIGOIH_JECMGGDLMKP_OFFSET_5);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JFANJBIGOIH) == 0x10, "JFANJBIGOIH size mismatch");
UNITYSDK_DIAG_POP
