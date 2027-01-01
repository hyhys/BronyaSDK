#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AFJCAGPGAOD_CTOR_OFFSET UNITYSDK_OFFSET(0xDAA9540)
#define AFJCAGPGAOD_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xDAA8230)
#define AFJCAGPGAOD_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xDAA8300)
#define AFJCAGPGAOD_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0xDAA83E0)
#define AFJCAGPGAOD_CCKOMAPMIDP_OFFSET UNITYSDK_OFFSET(0xDAA8570)
#define AFJCAGPGAOD_LODDCIJMKND_OFFSET UNITYSDK_OFFSET(0xDAA9280)
#define AFJCAGPGAOD_HPGMEHJHEBM_OFFSET UNITYSDK_OFFSET(0xDAA85E0)
#define AFJCAGPGAOD_BCBIAJEFCMJ_OFFSET UNITYSDK_OFFSET(0xDAA8E30)
#define AFJCAGPGAOD_AACIOODHEMM_OFFSET UNITYSDK_OFFSET(0xDAA9140)

namespace offsets {
struct AFJCAGPGAOD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68611u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAA9540u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xDAA8230u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xDAA8300u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0xDAA83E0u;
    static constexpr int kSlot_KFGJEKJHIMB = 4;
    static constexpr ::std::uintptr_t kRva_CCKOMAPMIDP = 0xDAA8570u;
    static constexpr ::std::uintptr_t kRva_LODDCIJMKND = 0xDAA9280u;
    static constexpr ::std::uintptr_t kRva_HPGMEHJHEBM = 0xDAA85E0u;
    static constexpr ::std::uintptr_t kRva_BCBIAJEFCMJ = 0xDAA8E30u;
    static constexpr ::std::uintptr_t kRva_AACIOODHEMM = 0xDAA9140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AFJCAGPGAOD_TypeDefinitionIndex = 68611u;
#pragma pack(push, 1)
class AFJCAGPGAOD : public ::Il2CppObject {
public:
    ::NDPFOOJIAIJ* EEFMDEHLLFI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAA9540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFJCAGPGAOD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFJCAGPGAOD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::NDPFOOJIAIJ*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xDAA8230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::NDPFOOJIAIJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFJCAGPGAOD_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDPFOOJIAIJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFJCAGPGAOD_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xDAA8300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFJCAGPGAOD_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFJCAGPGAOD_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KFGJEKJHIMB = ::System::String* (*)(void*, ::RPG::GameCore::TutorialDynamicParamBase*, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0xDAA83E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    ::System::String* KFGJEKJHIMB(::RPG::GameCore::TutorialDynamicParamBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFJCAGPGAOD_KFGJEKJHIMB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::TutorialDynamicParamBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFJCAGPGAOD_KFGJEKJHIMB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_KFGJEKJHIMB(::RPG::GameCore::TutorialDynamicParamBase* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_CCKOMAPMIDP = ::System::UInt32 (*)(void*, ::RPG::GameCore::GridFightGetGridEmptySlotParam*, const ::MethodInfo*);
    struct Hook_CCKOMAPMIDP { static constexpr ::std::uintptr_t rva = 0xDAA8570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCKOMAPMIDP"; using Fn = Fn_CCKOMAPMIDP; };
    ::System::UInt32 CCKOMAPMIDP(::RPG::GameCore::GridFightGetGridEmptySlotParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFJCAGPGAOD_CCKOMAPMIDP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::GridFightGetGridEmptySlotParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFJCAGPGAOD_CCKOMAPMIDP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LODDCIJMKND = ::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LODDCIJMKND { static constexpr ::std::uintptr_t rva = 0xDAA9280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LODDCIJMKND"; using Fn = Fn_LODDCIJMKND; };
    ::System::UInt32 LODDCIJMKND(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFJCAGPGAOD_LODDCIJMKND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFJCAGPGAOD_LODDCIJMKND_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HPGMEHJHEBM = ::System::UInt32 (*)(void*, ::System::UInt32, ::Il2CppArray<::RPG::GameCore::GridFightRegion>*, const ::MethodInfo*);
    struct Hook_HPGMEHJHEBM { static constexpr ::std::uintptr_t rva = 0xDAA85E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPGMEHJHEBM"; using Fn = Fn_HPGMEHJHEBM; };
    ::System::UInt32 HPGMEHJHEBM(::System::UInt32 a1, ::Il2CppArray<::RPG::GameCore::GridFightRegion>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFJCAGPGAOD_HPGMEHJHEBM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::Il2CppArray<::RPG::GameCore::GridFightRegion>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFJCAGPGAOD_HPGMEHJHEBM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BCBIAJEFCMJ = ::System::UInt32 (*)(void*, ::Il2CppArray<::RPG::GameCore::GridFightRegion>*, const ::MethodInfo*);
    struct Hook_BCBIAJEFCMJ { static constexpr ::std::uintptr_t rva = 0xDAA8E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCBIAJEFCMJ"; using Fn = Fn_BCBIAJEFCMJ; };
    ::System::UInt32 BCBIAJEFCMJ(::Il2CppArray<::RPG::GameCore::GridFightRegion>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFJCAGPGAOD_BCBIAJEFCMJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::Il2CppArray<::RPG::GameCore::GridFightRegion>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFJCAGPGAOD_BCBIAJEFCMJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AACIOODHEMM = ::Il2CppObject* (*)(void*, ::RPG::GameCore::GridFightRegion, const ::MethodInfo*);
    struct Hook_AACIOODHEMM { static constexpr ::std::uintptr_t rva = 0xDAA9140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AACIOODHEMM"; using Fn = Fn_AACIOODHEMM; };
    ::Il2CppObject* AACIOODHEMM(::RPG::GameCore::GridFightRegion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFJCAGPGAOD_AACIOODHEMM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::GameCore::GridFightRegion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFJCAGPGAOD_AACIOODHEMM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AFJCAGPGAOD) == 0x18, "AFJCAGPGAOD size mismatch");
static_assert(offsetof(AFJCAGPGAOD, EEFMDEHLLFI) == 0x10, "AFJCAGPGAOD.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
