#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PDJCPAFHFIN_DAIBJDHNLKI_CTOR_OFFSET UNITYSDK_OFFSET(0xD168B60)
#define PDJCPAFHFIN_DAIBJDHNLKI_JDFLPLPJKNM_OFFSET UNITYSDK_OFFSET(0xD169480)
#define PDJCPAFHFIN_DAIBJDHNLKI_JDFLPLPJKNM_OFFSET_2 UNITYSDK_OFFSET(0xD169060)
#define PDJCPAFHFIN_DAIBJDHNLKI_OOMLFJGCECD_OFFSET UNITYSDK_OFFSET(0xD169840)
#define PDJCPAFHFIN_DAIBJDHNLKI_OOMLFJGCECD_OFFSET_2 UNITYSDK_OFFSET(0xD169650)
#define PDJCPAFHFIN_DAIBJDHNLKI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD1681F0)

namespace offsets {
struct PDJCPAFHFIN__DAIBJDHNLKI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73008u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LLJLLLLANIO = 0x10u;
    static constexpr ::std::size_t kField_LNCOKKIPAEP = 0x18u;
    static constexpr ::std::size_t kField_LMKJCJPFCFI = 0x20u;
    static constexpr ::std::size_t kField_FPGCNBFCEJK = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD168B60u;
    static constexpr ::std::uintptr_t kRva_JDFLPLPJKNM = 0xD169480u;
    static constexpr ::std::uintptr_t kRva_JDFLPLPJKNM_2 = 0xD169060u;
    static constexpr ::std::uintptr_t kRva_OOMLFJGCECD = 0xD169840u;
    static constexpr ::std::uintptr_t kRva_OOMLFJGCECD_2 = 0xD169650u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD1681F0u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PDJCPAFHFIN__DAIBJDHNLKI_TypeDefinitionIndex = 73008u;
#pragma pack(push, 1)
class PDJCPAFHFIN__DAIBJDHNLKI : public ::Il2CppObject {
public:
    ::Il2CppObject* LLJLLLLANIO; // 0x10
    ::System::String* LNCOKKIPAEP; // 0x18
    ::UnityEngine::Material* LMKJCJPFCFI; // 0x20
    ::System::Boolean FPGCNBFCEJK; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD168B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDJCPAFHFIN_DAIBJDHNLKI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDJCPAFHFIN_DAIBJDHNLKI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JDFLPLPJKNM = ::System::Void (*)(void*, ::UnityEngine::Renderer*, ::System::Int32, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JDFLPLPJKNM { static constexpr ::std::uintptr_t rva = 0xD169480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDFLPLPJKNM"; using Fn = Fn_JDFLPLPJKNM; };
    ::System::Void JDFLPLPJKNM(::UnityEngine::Renderer* a1, ::System::Int32 a2, ::System::String* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDJCPAFHFIN_DAIBJDHNLKI_JDFLPLPJKNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Renderer*, ::System::Int32, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDJCPAFHFIN_DAIBJDHNLKI_JDFLPLPJKNM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_JDFLPLPJKNM_2 = ::System::Void (*)(void*, ::UnityEngine::Material*, ::System::String*, const ::MethodInfo*);
    struct Hook_JDFLPLPJKNM_2 { static constexpr ::std::uintptr_t rva = 0xD169060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDFLPLPJKNM"; using Fn = Fn_JDFLPLPJKNM_2; };
    ::System::Void JDFLPLPJKNM_2(::UnityEngine::Material* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDJCPAFHFIN_DAIBJDHNLKI_JDFLPLPJKNM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDJCPAFHFIN_DAIBJDHNLKI_JDFLPLPJKNM_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OOMLFJGCECD = ::System::Void (*)(void*, ::UnityEngine::Renderer*, ::System::Int32, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OOMLFJGCECD { static constexpr ::std::uintptr_t rva = 0xD169840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOMLFJGCECD"; using Fn = Fn_OOMLFJGCECD; };
    ::System::Void OOMLFJGCECD(::UnityEngine::Renderer* a1, ::System::Int32 a2, ::System::String* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDJCPAFHFIN_DAIBJDHNLKI_OOMLFJGCECD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Renderer*, ::System::Int32, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDJCPAFHFIN_DAIBJDHNLKI_OOMLFJGCECD_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OOMLFJGCECD_2 = ::System::Void (*)(void*, ::UnityEngine::Material*, ::System::String*, const ::MethodInfo*);
    struct Hook_OOMLFJGCECD_2 { static constexpr ::std::uintptr_t rva = 0xD169650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOMLFJGCECD"; using Fn = Fn_OOMLFJGCECD_2; };
    ::System::Void OOMLFJGCECD_2(::UnityEngine::Material* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDJCPAFHFIN_DAIBJDHNLKI_OOMLFJGCECD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDJCPAFHFIN_DAIBJDHNLKI_OOMLFJGCECD_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD1681F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDJCPAFHFIN_DAIBJDHNLKI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDJCPAFHFIN_DAIBJDHNLKI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PDJCPAFHFIN__DAIBJDHNLKI) == 0x30, "PDJCPAFHFIN__DAIBJDHNLKI size mismatch");
static_assert(offsetof(PDJCPAFHFIN__DAIBJDHNLKI, LLJLLLLANIO) == 0x10, "PDJCPAFHFIN__DAIBJDHNLKI.LLJLLLLANIO offset mismatch");
static_assert(offsetof(PDJCPAFHFIN__DAIBJDHNLKI, LNCOKKIPAEP) == 0x18, "PDJCPAFHFIN__DAIBJDHNLKI.LNCOKKIPAEP offset mismatch");
static_assert(offsetof(PDJCPAFHFIN__DAIBJDHNLKI, LMKJCJPFCFI) == 0x20, "PDJCPAFHFIN__DAIBJDHNLKI.LMKJCJPFCFI offset mismatch");
static_assert(offsetof(PDJCPAFHFIN__DAIBJDHNLKI, FPGCNBFCEJK) == 0x28, "PDJCPAFHFIN__DAIBJDHNLKI.FPGCNBFCEJK offset mismatch");
UNITYSDK_DIAG_POP
