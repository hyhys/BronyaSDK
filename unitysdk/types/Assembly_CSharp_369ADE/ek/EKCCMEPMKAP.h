#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kn/KNFCEJEJINK.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define EKCCMEPMKAP_CTOR_OFFSET UNITYSDK_OFFSET(0x16F05F10)
#define EKCCMEPMKAP_CCTOR_OFFSET UNITYSDK_OFFSET(0x16F06770)
#define EKCCMEPMKAP_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0x16F05F20)
#define EKCCMEPMKAP_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x16F06150)

namespace offsets {
struct EKCCMEPMKAP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82895u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MKKLHFCCCNF = 0x18u;
    static constexpr ::std::size_t kField_ILAJEHHAPBD = 0x20u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x28u;
    static constexpr ::std::size_t kField_HBAIICJGPGC = 0x30u;
    static constexpr ::std::size_t kField_FOMCKBAHCFM = 0x40u;
    static constexpr ::std::size_t kField_ANIPBKCEANB = 0x44u;
    static constexpr ::std::size_t kField_CMPCNMBHDBE = 0x48u;
    static constexpr ::std::size_t kField_OIMMGKNHKOA = 0x4Cu;
    static constexpr ::std::uint32_t kStatic_CEMIJHIHOEN = 0x167B0u;
    static constexpr ::std::uint32_t kStatic_HEOKJKOGNBK = 0x167B4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F05F10u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x16F06770u;
    static constexpr ::std::uintptr_t kRva_MGFLFCHMGPA = 0x16F05F20u;
    static constexpr int kSlot_MGFLFCHMGPA = 7;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x16F06150u;
    static constexpr int kSlot_JLANKNHFKCN = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EKCCMEPMKAP_TypeDefinitionIndex = 82895u;
#pragma pack(push, 1)
class EKCCMEPMKAP : public ::KNFCEJEJINK {
public:
    ::LEBPPFADNNF* MKKLHFCCCNF; // 0x18
    ::RPG::Client::Prop::ChimeraDuelNpcModelView* ILAJEHHAPBD; // 0x20
    ::CDDIGGIDLNK* EEFMDEHLLFI; // 0x28
    ::UnityEngine::Quaternion HBAIICJGPGC; // 0x30
    ::System::Single FOMCKBAHCFM; // 0x40
    ::System::Single ANIPBKCEANB; // 0x44
    ::System::Boolean CMPCNMBHDBE; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::UnityEngine::Vector3 OIMMGKNHKOA; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_CEMIJHIHOEN() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(EKCCMEPMKAP_TypeDefinitionIndex, 0x167B0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HEOKJKOGNBK() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(EKCCMEPMKAP_TypeDefinitionIndex, 0x167B4u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::LEBPPFADNNF*, ::CDDIGGIDLNK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F05F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LEBPPFADNNF* a1, ::CDDIGGIDLNK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKCCMEPMKAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LEBPPFADNNF*, ::CDDIGGIDLNK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKCCMEPMKAP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x16F06770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKCCMEPMKAP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKCCMEPMKAP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_MGFLFCHMGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFLFCHMGPA { static constexpr ::std::uintptr_t rva = 0x16F05F20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MGFLFCHMGPA"; using Fn = Fn_MGFLFCHMGPA; };
    ::System::Void MGFLFCHMGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKCCMEPMKAP_MGFLFCHMGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKCCMEPMKAP_MGFLFCHMGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFLFCHMGPA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x16F06150u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKCCMEPMKAP_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKCCMEPMKAP_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EKCCMEPMKAP) == 0x58, "EKCCMEPMKAP size mismatch");
static_assert(offsetof(EKCCMEPMKAP, MKKLHFCCCNF) == 0x18, "EKCCMEPMKAP.MKKLHFCCCNF offset mismatch");
static_assert(offsetof(EKCCMEPMKAP, ILAJEHHAPBD) == 0x20, "EKCCMEPMKAP.ILAJEHHAPBD offset mismatch");
static_assert(offsetof(EKCCMEPMKAP, EEFMDEHLLFI) == 0x28, "EKCCMEPMKAP.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(EKCCMEPMKAP, HBAIICJGPGC) == 0x30, "EKCCMEPMKAP.HBAIICJGPGC offset mismatch");
static_assert(offsetof(EKCCMEPMKAP, FOMCKBAHCFM) == 0x40, "EKCCMEPMKAP.FOMCKBAHCFM offset mismatch");
static_assert(offsetof(EKCCMEPMKAP, ANIPBKCEANB) == 0x44, "EKCCMEPMKAP.ANIPBKCEANB offset mismatch");
static_assert(offsetof(EKCCMEPMKAP, CMPCNMBHDBE) == 0x48, "EKCCMEPMKAP.CMPCNMBHDBE offset mismatch");
static_assert(offsetof(EKCCMEPMKAP, OIMMGKNHKOA) == 0x4C, "EKCCMEPMKAP.OIMMGKNHKOA offset mismatch");
UNITYSDK_DIAG_POP
