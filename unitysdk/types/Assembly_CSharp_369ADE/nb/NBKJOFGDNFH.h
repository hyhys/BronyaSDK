#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/of/OFDFPOOOKBD.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define NBKJOFGDNFH_CTOR_OFFSET UNITYSDK_OFFSET(0xCB46DE0)
#define NBKJOFGDNFH_CPLEBLJAMII_OFFSET UNITYSDK_OFFSET(0xCB46300)
#define NBKJOFGDNFH_ONCCKMCMBIN_OFFSET UNITYSDK_OFFSET(0xCB46500)
#define NBKJOFGDNFH_FMGPIHMMGPC_OFFSET UNITYSDK_OFFSET(0xCB465B0)
#define NBKJOFGDNFH_FOPDLEDFDMA_OFFSET UNITYSDK_OFFSET(0xCB466E0)
#define NBKJOFGDNFH_AOFLNMECDHD_OFFSET UNITYSDK_OFFSET(0xCB46910)

namespace offsets {
struct NBKJOFGDNFH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82509u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ECAGJPEIBHK = 0x10u;
    static constexpr ::std::size_t kField_FJCLFGNNBPH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB46DE0u;
    static constexpr ::std::uintptr_t kRva_CPLEBLJAMII = 0xCB46300u;
    static constexpr ::std::uintptr_t kRva_ONCCKMCMBIN = 0xCB46500u;
    static constexpr ::std::uintptr_t kRva_FMGPIHMMGPC = 0xCB465B0u;
    static constexpr ::std::uintptr_t kRva_FOPDLEDFDMA = 0xCB466E0u;
    static constexpr ::std::uintptr_t kRva_AOFLNMECDHD = 0xCB46910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NBKJOFGDNFH_TypeDefinitionIndex = 82509u;
#pragma pack(push, 1)
class NBKJOFGDNFH : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::Int64, ::OBDCKDJPOLE>* ECAGJPEIBHK; // 0x10
    ::System::Int64 FJCLFGNNBPH; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB46DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBKJOFGDNFH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBKJOFGDNFH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CPLEBLJAMII = ::OFDFPOOOKBD (*)(void*, ::RPG::GameCore::FixPoint, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CPLEBLJAMII { static constexpr ::std::uintptr_t rva = 0xCB46300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPLEBLJAMII"; using Fn = Fn_CPLEBLJAMII; };
    ::OFDFPOOOKBD CPLEBLJAMII(::RPG::GameCore::FixPoint a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBKJOFGDNFH_CPLEBLJAMII_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::OFDFPOOOKBD (*)(void*, ::RPG::GameCore::FixPoint, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBKJOFGDNFH_CPLEBLJAMII_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ONCCKMCMBIN = ::System::Boolean (*)(void*, ::OFDFPOOOKBD, const ::MethodInfo*);
    struct Hook_ONCCKMCMBIN { static constexpr ::std::uintptr_t rva = 0xCB46500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONCCKMCMBIN"; using Fn = Fn_ONCCKMCMBIN; };
    ::System::Boolean ONCCKMCMBIN(::OFDFPOOOKBD a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBKJOFGDNFH_ONCCKMCMBIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OFDFPOOOKBD, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBKJOFGDNFH_ONCCKMCMBIN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FMGPIHMMGPC = ::System::Boolean (*)(void*, ::OFDFPOOOKBD, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FMGPIHMMGPC { static constexpr ::std::uintptr_t rva = 0xCB465B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMGPIHMMGPC"; using Fn = Fn_FMGPIHMMGPC; };
    ::System::Boolean FMGPIHMMGPC(::OFDFPOOOKBD a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBKJOFGDNFH_FMGPIHMMGPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OFDFPOOOKBD, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBKJOFGDNFH_FMGPIHMMGPC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FOPDLEDFDMA = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_FOPDLEDFDMA { static constexpr ::std::uintptr_t rva = 0xCB466E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOPDLEDFDMA"; using Fn = Fn_FOPDLEDFDMA; };
    ::RPG::GameCore::FixPoint FOPDLEDFDMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBKJOFGDNFH_FOPDLEDFDMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBKJOFGDNFH_FOPDLEDFDMA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AOFLNMECDHD = ::Il2CppArray<::OBDCKDJPOLE>* (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_AOFLNMECDHD { static constexpr ::std::uintptr_t rva = 0xCB46910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOFLNMECDHD"; using Fn = Fn_AOFLNMECDHD; };
    ::Il2CppArray<::OBDCKDJPOLE>* AOFLNMECDHD(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBKJOFGDNFH_AOFLNMECDHD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::OBDCKDJPOLE>* (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBKJOFGDNFH_AOFLNMECDHD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NBKJOFGDNFH) == 0x20, "NBKJOFGDNFH size mismatch");
static_assert(offsetof(NBKJOFGDNFH, ECAGJPEIBHK) == 0x10, "NBKJOFGDNFH.ECAGJPEIBHK offset mismatch");
static_assert(offsetof(NBKJOFGDNFH, FJCLFGNNBPH) == 0x18, "NBKJOFGDNFH.FJCLFGNNBPH offset mismatch");
UNITYSDK_DIAG_POP
