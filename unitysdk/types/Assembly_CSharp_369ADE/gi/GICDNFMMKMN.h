#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GICDNFMMKMN_CTOR_OFFSET UNITYSDK_OFFSET(0x174C37D0)
#define GICDNFMMKMN_EHFLDBMLBPM_OFFSET UNITYSDK_OFFSET(0x174C37E0)
#define GICDNFMMKMN_PPEGOIODAKI_OFFSET UNITYSDK_OFFSET(0x174C3DB0)
#define GICDNFMMKMN_BDHFNEKBPHH_OFFSET UNITYSDK_OFFSET(0x174C4010)
#define GICDNFMMKMN_NDGDDODNDMP_OFFSET UNITYSDK_OFFSET(0x174C42B0)
#define GICDNFMMKMN_FPBIHBCIPEM_OFFSET_3 UNITYSDK_OFFSET(0x174C44F0)
#define GICDNFMMKMN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x174C45A0)

namespace offsets {
struct GICDNFMMKMN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77402u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CNIHDDHLAAI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174C37D0u;
    static constexpr ::std::uintptr_t kRva_EHFLDBMLBPM = 0x174C37E0u;
    static constexpr ::std::uintptr_t kRva_PPEGOIODAKI = 0x174C3DB0u;
    static constexpr ::std::uintptr_t kRva_BDHFNEKBPHH = 0x174C4010u;
    static constexpr ::std::uintptr_t kRva_NDGDDODNDMP = 0x174C42B0u;
    static constexpr ::std::uintptr_t kRva_FPBIHBCIPEM_3 = 0x174C44F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x174C45A0u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GICDNFMMKMN_TypeDefinitionIndex = 77402u;
#pragma pack(push, 1)
class GICDNFMMKMN : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::Type*, ::FECDLDCCHPN*>* CNIHDDHLAAI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174C37D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GICDNFMMKMN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GICDNFMMKMN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EHFLDBMLBPM = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EHFLDBMLBPM { static constexpr ::std::uintptr_t rva = 0x174C37E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHFLDBMLBPM"; using Fn = Fn_EHFLDBMLBPM; };
    ::System::Void EHFLDBMLBPM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GICDNFMMKMN_EHFLDBMLBPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GICDNFMMKMN_EHFLDBMLBPM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PPEGOIODAKI = ::System::Void (*)(void*, ::GICDNFMMKMN*, const ::MethodInfo*);
    struct Hook_PPEGOIODAKI { static constexpr ::std::uintptr_t rva = 0x174C3DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPEGOIODAKI"; using Fn = Fn_PPEGOIODAKI; };
    ::System::Void PPEGOIODAKI(::GICDNFMMKMN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GICDNFMMKMN_PPEGOIODAKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GICDNFMMKMN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GICDNFMMKMN_PPEGOIODAKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BDHFNEKBPHH = ::System::Boolean (*)(void*, ::Il2CppList<::FECDLDCCHPN*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BDHFNEKBPHH { static constexpr ::std::uintptr_t rva = 0x174C4010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDHFNEKBPHH"; using Fn = Fn_BDHFNEKBPHH; };
    ::System::Boolean BDHFNEKBPHH(::Il2CppList<::FECDLDCCHPN*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GICDNFMMKMN_BDHFNEKBPHH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppList<::FECDLDCCHPN*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GICDNFMMKMN_BDHFNEKBPHH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NDGDDODNDMP = ::System::Void (*)(void*, ::GICDNFMMKMN*, const ::MethodInfo*);
    struct Hook_NDGDDODNDMP { static constexpr ::std::uintptr_t rva = 0x174C42B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDGDDODNDMP"; using Fn = Fn_NDGDDODNDMP; };
    ::System::Void NDGDDODNDMP(::GICDNFMMKMN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GICDNFMMKMN_NDGDDODNDMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GICDNFMMKMN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GICDNFMMKMN_NDGDDODNDMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FPBIHBCIPEM_3 = ::FECDLDCCHPN* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_FPBIHBCIPEM_3 { static constexpr ::std::uintptr_t rva = 0x174C44F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPBIHBCIPEM"; using Fn = Fn_FPBIHBCIPEM_3; };
    ::FECDLDCCHPN* FPBIHBCIPEM_3(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GICDNFMMKMN_FPBIHBCIPEM_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FECDLDCCHPN* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GICDNFMMKMN_FPBIHBCIPEM_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x174C45A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GICDNFMMKMN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GICDNFMMKMN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GICDNFMMKMN) == 0x18, "GICDNFMMKMN size mismatch");
static_assert(offsetof(GICDNFMMKMN, CNIHDDHLAAI) == 0x10, "GICDNFMMKMN.CNIHDDHLAAI offset mismatch");
UNITYSDK_DIAG_POP
