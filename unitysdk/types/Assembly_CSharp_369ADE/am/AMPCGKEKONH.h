#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AMPCGKEKONH_CTOR_OFFSET UNITYSDK_OFFSET(0x170A8AC0)
#define AMPCGKEKONH_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x170A8B20)
#define AMPCGKEKONH_HKEPJLDBGIG_OFFSET UNITYSDK_OFFSET(0x170A8D60)
#define AMPCGKEKONH_LFODHGBCCHF_OFFSET UNITYSDK_OFFSET(0x170A8F30)
#define AMPCGKEKONH_ABBAHCKFLPM_OFFSET UNITYSDK_OFFSET(0x170A8E50)
#define AMPCGKEKONH_GPLLONMEDAC_OFFSET UNITYSDK_OFFSET(0x170A9010)
#define AMPCGKEKONH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x170A90E0)
#define AMPCGKEKONH_GHAIJLMIPEP_OFFSET UNITYSDK_OFFSET(0x170A9490)
#define AMPCGKEKONH_KKHALDDEBDL_OFFSET UNITYSDK_OFFSET(0x170A9770)
#define AMPCGKEKONH_NMGNMELLLBM_OFFSET UNITYSDK_OFFSET(0x170A99E0)

namespace offsets {
struct AMPCGKEKONH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51701u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NLGLPBEHGGL = 0x10u;
    static constexpr ::std::size_t kField_IFCHMKIEMKD = 0x18u;
    static constexpr ::std::size_t kField_BEHHICMOFIE = 0x20u;
    static constexpr ::std::size_t kField_BHOHPKDFJCN = 0x28u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170A8AC0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x170A8B20u;
    static constexpr ::std::uintptr_t kRva_HKEPJLDBGIG = 0x170A8D60u;
    static constexpr int kSlot_HKEPJLDBGIG = 4;
    static constexpr ::std::uintptr_t kRva_LFODHGBCCHF = 0x170A8F30u;
    static constexpr int kSlot_LFODHGBCCHF = 5;
    static constexpr ::std::uintptr_t kRva_ABBAHCKFLPM = 0x170A8E50u;
    static constexpr ::std::uintptr_t kRva_GPLLONMEDAC = 0x170A9010u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x170A90E0u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_GHAIJLMIPEP = 0x170A9490u;
    static constexpr ::std::uintptr_t kRva_KKHALDDEBDL = 0x170A9770u;
    static constexpr ::std::uintptr_t kRva_NMGNMELLLBM = 0x170A99E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMPCGKEKONH_TypeDefinitionIndex = 51701u;
#pragma pack(push, 1)
class AMPCGKEKONH : public ::Il2CppObject {
public:
    using KPAJBOBIOPD = ::AMPCGKEKONH__KPAJBOBIOPD;
    using OCCHJPGCCAE = ::AMPCGKEKONH__OCCHJPGCCAE;
    using GIONAOBICOJ = ::AMPCGKEKONH__GIONAOBICOJ;
    ::Il2CppObject* NLGLPBEHGGL; // 0x10
    ::Il2CppDictionary<::System::Int32, ::AMPCGKEKONH__OCCHJPGCCAE*>* IFCHMKIEMKD; // 0x18
    ::IDPCEEEFJEN* BEHHICMOFIE; // 0x20
    ::Il2CppDictionary<::System::String*, ::AMPCGKEKONH__KPAJBOBIOPD*>* BHOHPKDFJCN; // 0x28
    ::System::Boolean GFAMGLFOMGI; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170A8AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMPCGKEKONH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMPCGKEKONH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::IDPCEEEFJEN*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x170A8B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::IDPCEEEFJEN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMPCGKEKONH_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDPCEEEFJEN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMPCGKEKONH_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HKEPJLDBGIG = ::PNDPEGGBAIM* (*)(void*, ::System::String*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_HKEPJLDBGIG { static constexpr ::std::uintptr_t rva = 0x170A8D60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HKEPJLDBGIG"; using Fn = Fn_HKEPJLDBGIG; };
    ::PNDPEGGBAIM* HKEPJLDBGIG(::System::String* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMPCGKEKONH_HKEPJLDBGIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PNDPEGGBAIM* (*)(void*, ::System::String*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMPCGKEKONH_HKEPJLDBGIG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::PNDPEGGBAIM* CallVirtual_HKEPJLDBGIG(::System::String* a1, ::UnityEngine::Transform* a2) {
        return ::unitysdk::invoke_virtual<::PNDPEGGBAIM*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_LFODHGBCCHF = ::PNDPEGGBAIM* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_LFODHGBCCHF { static constexpr ::std::uintptr_t rva = 0x170A8F30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LFODHGBCCHF"; using Fn = Fn_LFODHGBCCHF; };
    ::PNDPEGGBAIM* LFODHGBCCHF(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMPCGKEKONH_LFODHGBCCHF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PNDPEGGBAIM* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMPCGKEKONH_LFODHGBCCHF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::PNDPEGGBAIM* CallVirtual_LFODHGBCCHF(::UnityEngine::GameObject* a1) {
        return ::unitysdk::invoke_virtual<::PNDPEGGBAIM*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_ABBAHCKFLPM = ::PNDPEGGBAIM* (*)(void*, ::System::String*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ABBAHCKFLPM { static constexpr ::std::uintptr_t rva = 0x170A8E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABBAHCKFLPM"; using Fn = Fn_ABBAHCKFLPM; };
    ::PNDPEGGBAIM* ABBAHCKFLPM(::System::String* a1, ::UnityEngine::GameObject* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMPCGKEKONH_ABBAHCKFLPM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PNDPEGGBAIM* (*)(void*, ::System::String*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMPCGKEKONH_ABBAHCKFLPM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GPLLONMEDAC = ::System::Void (*)(void*, ::AMPCGKEKONH__GIONAOBICOJ*, const ::MethodInfo*);
    struct Hook_GPLLONMEDAC { static constexpr ::std::uintptr_t rva = 0x170A9010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPLLONMEDAC"; using Fn = Fn_GPLLONMEDAC; };
    ::System::Void GPLLONMEDAC(::AMPCGKEKONH__GIONAOBICOJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMPCGKEKONH_GPLLONMEDAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AMPCGKEKONH__GIONAOBICOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMPCGKEKONH_GPLLONMEDAC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x170A90E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMPCGKEKONH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMPCGKEKONH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GHAIJLMIPEP = ::AMPCGKEKONH__OCCHJPGCCAE* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_GHAIJLMIPEP { static constexpr ::std::uintptr_t rva = 0x170A9490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHAIJLMIPEP"; using Fn = Fn_GHAIJLMIPEP; };
    ::AMPCGKEKONH__OCCHJPGCCAE* GHAIJLMIPEP(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMPCGKEKONH_GHAIJLMIPEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AMPCGKEKONH__OCCHJPGCCAE* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMPCGKEKONH_GHAIJLMIPEP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KKHALDDEBDL = ::AMPCGKEKONH__KPAJBOBIOPD* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_KKHALDDEBDL { static constexpr ::std::uintptr_t rva = 0x170A9770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKHALDDEBDL"; using Fn = Fn_KKHALDDEBDL; };
    ::AMPCGKEKONH__KPAJBOBIOPD* KKHALDDEBDL(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMPCGKEKONH_KKHALDDEBDL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AMPCGKEKONH__KPAJBOBIOPD* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMPCGKEKONH_KKHALDDEBDL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NMGNMELLLBM = ::System::String* (*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_NMGNMELLLBM { static constexpr ::std::uintptr_t rva = 0x170A99E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMGNMELLLBM"; using Fn = Fn_NMGNMELLLBM; };
    static ::System::String* NMGNMELLLBM(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMPCGKEKONH_NMGNMELLLBM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMPCGKEKONH_NMGNMELLLBM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMPCGKEKONH) == 0x38, "AMPCGKEKONH size mismatch");
static_assert(offsetof(AMPCGKEKONH, NLGLPBEHGGL) == 0x10, "AMPCGKEKONH.NLGLPBEHGGL offset mismatch");
static_assert(offsetof(AMPCGKEKONH, IFCHMKIEMKD) == 0x18, "AMPCGKEKONH.IFCHMKIEMKD offset mismatch");
static_assert(offsetof(AMPCGKEKONH, BEHHICMOFIE) == 0x20, "AMPCGKEKONH.BEHHICMOFIE offset mismatch");
static_assert(offsetof(AMPCGKEKONH, BHOHPKDFJCN) == 0x28, "AMPCGKEKONH.BHOHPKDFJCN offset mismatch");
static_assert(offsetof(AMPCGKEKONH, GFAMGLFOMGI) == 0x30, "AMPCGKEKONH.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
