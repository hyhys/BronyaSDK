#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bi/BindInfo.h"

#define ELDKEKGOENH_CTOR_OFFSET UNITYSDK_OFFSET(0x16F28910)
#define ELDKEKGOENH_OBOEDJJAOKB_OFFSET UNITYSDK_OFFSET(0x16F27ED0)
#define ELDKEKGOENH_BDCKGNDHMMF_OFFSET UNITYSDK_OFFSET(0x16F28050)
#define ELDKEKGOENH_NALJOBHGFPJ_OFFSET UNITYSDK_OFFSET(0x16F28300)
#define ELDKEKGOENH_AOLMMHPHDKG_OFFSET UNITYSDK_OFFSET(0x16F28110)
#define ELDKEKGOENH_AOALPEGDHNM_OFFSET UNITYSDK_OFFSET(0x16F28560)
#define ELDKEKGOENH_KGOICHFICLG_OFFSET UNITYSDK_OFFSET(0x16F28750)
#define ELDKEKGOENH_IPMFEOJKEGA_OFFSET UNITYSDK_OFFSET(0x16F287C0)
#define ELDKEKGOENH_CGGPGFMCDLC_OFFSET UNITYSDK_OFFSET(0x16F28810)
#define ELDKEKGOENH_DPADCJPDADK_OFFSET UNITYSDK_OFFSET(0x16F28880)
#define ELDKEKGOENH_FOKMDJHNDIM_OFFSET UNITYSDK_OFFSET(0x16F288D0)

namespace offsets {
struct ELDKEKGOENH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50414u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IDLPKIODJEJ = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F28910u;
    static constexpr ::std::uintptr_t kRva_OBOEDJJAOKB = 0x16F27ED0u;
    static constexpr ::std::uintptr_t kRva_BDCKGNDHMMF = 0x16F28050u;
    static constexpr ::std::uintptr_t kRva_NALJOBHGFPJ = 0x16F28300u;
    static constexpr ::std::uintptr_t kRva_AOLMMHPHDKG = 0x16F28110u;
    static constexpr ::std::uintptr_t kRva_AOALPEGDHNM = 0x16F28560u;
    static constexpr ::std::uintptr_t kRva_KGOICHFICLG = 0x16F28750u;
    static constexpr int kSlot_KGOICHFICLG = 4;
    static constexpr ::std::uintptr_t kRva_IPMFEOJKEGA = 0x16F287C0u;
    static constexpr int kSlot_IPMFEOJKEGA = 5;
    static constexpr ::std::uintptr_t kRva_CGGPGFMCDLC = 0x16F28810u;
    static constexpr int kSlot_CGGPGFMCDLC = 6;
    static constexpr ::std::uintptr_t kRva_DPADCJPDADK = 0x16F28880u;
    static constexpr int kSlot_DPADCJPDADK = 7;
    static constexpr ::std::uintptr_t kRva_FOKMDJHNDIM = 0x16F288D0u;
    static constexpr int kSlot_FOKMDJHNDIM = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ELDKEKGOENH_TypeDefinitionIndex = 50414u;
#pragma pack(push, 1)
class ELDKEKGOENH : public ::Il2CppObject {
public:
    ::Il2CppList<::RPGTools::Timeline::ArchiveAsset*>* IDLPKIODJEJ; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F28910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELDKEKGOENH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELDKEKGOENH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OBOEDJJAOKB = ::System::Void (*)(void*, ::RPGTools::Timeline::ArchiveAsset*, const ::MethodInfo*);
    struct Hook_OBOEDJJAOKB { static constexpr ::std::uintptr_t rva = 0x16F27ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBOEDJJAOKB"; using Fn = Fn_OBOEDJJAOKB; };
    ::System::Void OBOEDJJAOKB(::RPGTools::Timeline::ArchiveAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELDKEKGOENH_OBOEDJJAOKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::ArchiveAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELDKEKGOENH_OBOEDJJAOKB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BDCKGNDHMMF = ::UnityEngine::Object* (*)(void*, ::RPGTools::Timeline::BindInfo, const ::MethodInfo*);
    struct Hook_BDCKGNDHMMF { static constexpr ::std::uintptr_t rva = 0x16F28050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDCKGNDHMMF"; using Fn = Fn_BDCKGNDHMMF; };
    ::UnityEngine::Object* BDCKGNDHMMF(::RPGTools::Timeline::BindInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELDKEKGOENH_BDCKGNDHMMF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(void*, ::RPGTools::Timeline::BindInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELDKEKGOENH_BDCKGNDHMMF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NALJOBHGFPJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NALJOBHGFPJ { static constexpr ::std::uintptr_t rva = 0x16F28300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NALJOBHGFPJ"; using Fn = Fn_NALJOBHGFPJ; };
    ::System::Void NALJOBHGFPJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELDKEKGOENH_NALJOBHGFPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELDKEKGOENH_NALJOBHGFPJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AOLMMHPHDKG = ::UnityEngine::Object* (*)(void*, ::RPGTools::Timeline::BindInfo, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_AOLMMHPHDKG { static constexpr ::std::uintptr_t rva = 0x16F28110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOLMMHPHDKG"; using Fn = Fn_AOLMMHPHDKG; };
    ::UnityEngine::Object* AOLMMHPHDKG(::RPGTools::Timeline::BindInfo a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELDKEKGOENH_AOLMMHPHDKG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(void*, ::RPGTools::Timeline::BindInfo, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELDKEKGOENH_AOLMMHPHDKG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AOALPEGDHNM = ::UnityEngine::Object* (*)(void*, ::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*);
    struct Hook_AOALPEGDHNM { static constexpr ::std::uintptr_t rva = 0x16F28560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOALPEGDHNM"; using Fn = Fn_AOALPEGDHNM; };
    ::UnityEngine::Object* AOALPEGDHNM(::UnityEngine::Transform* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELDKEKGOENH_AOALPEGDHNM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(void*, ::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELDKEKGOENH_AOALPEGDHNM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KGOICHFICLG = ::UnityEngine::Object* (*)(void*, ::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*);
    struct Hook_KGOICHFICLG { static constexpr ::std::uintptr_t rva = 0x16F28750u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KGOICHFICLG"; using Fn = Fn_KGOICHFICLG; };
    ::UnityEngine::Object* KGOICHFICLG(::UnityEngine::Transform* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELDKEKGOENH_KGOICHFICLG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(void*, ::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELDKEKGOENH_KGOICHFICLG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Object* CallVirtual_KGOICHFICLG(::UnityEngine::Transform* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Object*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_IPMFEOJKEGA = ::UnityEngine::Object* (*)(void*, ::RPGTools::Timeline::ArchiveAsset*, const ::MethodInfo*);
    struct Hook_IPMFEOJKEGA { static constexpr ::std::uintptr_t rva = 0x16F287C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IPMFEOJKEGA"; using Fn = Fn_IPMFEOJKEGA; };
    ::UnityEngine::Object* IPMFEOJKEGA(::RPGTools::Timeline::ArchiveAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELDKEKGOENH_IPMFEOJKEGA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(void*, ::RPGTools::Timeline::ArchiveAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELDKEKGOENH_IPMFEOJKEGA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Object* CallVirtual_IPMFEOJKEGA(::RPGTools::Timeline::ArchiveAsset* a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Object*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_CGGPGFMCDLC = ::System::Void (*)(void*, ::RPGTools::Timeline::BindInfo, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_CGGPGFMCDLC { static constexpr ::std::uintptr_t rva = 0x16F28810u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CGGPGFMCDLC"; using Fn = Fn_CGGPGFMCDLC; };
    ::System::Void CGGPGFMCDLC(::RPGTools::Timeline::BindInfo a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELDKEKGOENH_CGGPGFMCDLC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::BindInfo, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELDKEKGOENH_CGGPGFMCDLC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_CGGPGFMCDLC(::RPGTools::Timeline::BindInfo a1, ::UnityEngine::Transform* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_DPADCJPDADK = ::System::Void (*)(void*, ::RPGTools::Timeline::ArchiveAsset*, const ::MethodInfo*);
    struct Hook_DPADCJPDADK { static constexpr ::std::uintptr_t rva = 0x16F28880u; static constexpr int slot = 7; static constexpr ::std::string_view name = "DPADCJPDADK"; using Fn = Fn_DPADCJPDADK; };
    ::System::Void DPADCJPDADK(::RPGTools::Timeline::ArchiveAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELDKEKGOENH_DPADCJPDADK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::ArchiveAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELDKEKGOENH_DPADCJPDADK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DPADCJPDADK(::RPGTools::Timeline::ArchiveAsset* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_FOKMDJHNDIM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FOKMDJHNDIM { static constexpr ::std::uintptr_t rva = 0x16F288D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "FOKMDJHNDIM"; using Fn = Fn_FOKMDJHNDIM; };
    ::System::Void FOKMDJHNDIM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELDKEKGOENH_FOKMDJHNDIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELDKEKGOENH_FOKMDJHNDIM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FOKMDJHNDIM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ELDKEKGOENH) == 0x18, "ELDKEKGOENH size mismatch");
static_assert(offsetof(ELDKEKGOENH, IDLPKIODJEJ) == 0x10, "ELDKEKGOENH.IDLPKIODJEJ offset mismatch");
UNITYSDK_DIAG_POP
