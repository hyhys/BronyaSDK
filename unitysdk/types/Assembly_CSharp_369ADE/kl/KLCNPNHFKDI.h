#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KLCNPNHFKDI_CTOR_OFFSET UNITYSDK_OFFSET(0xC42EEA0)
#define KLCNPNHFKDI_JJIPEOOFHDN_OFFSET UNITYSDK_OFFSET(0xC42EC10)
#define KLCNPNHFKDI_MNLPJLBAJKJ_OFFSET UNITYSDK_OFFSET(0xC42EC60)
#define KLCNPNHFKDI_JIKFIOELFMK_OFFSET UNITYSDK_OFFSET(0xC42ECD0)
#define KLCNPNHFKDI_EBIIGIGDLNI_OFFSET UNITYSDK_OFFSET(0xC42ED40)
#define KLCNPNHFKDI_ACPOCMMNBNM_OFFSET UNITYSDK_OFFSET(0xC42EDB0)
#define KLCNPNHFKDI_JEDCCPMOJOL_OFFSET UNITYSDK_OFFSET(0xC42EE00)
#define KLCNPNHFKDI_HNDCGHCMIGL_OFFSET UNITYSDK_OFFSET(0xC42EE50)

namespace offsets {
struct KLCNPNHFKDI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74782u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC42EEA0u;
    static constexpr ::std::uintptr_t kRva_JJIPEOOFHDN = 0xC42EC10u;
    static constexpr int kSlot_JJIPEOOFHDN = 4;
    static constexpr ::std::uintptr_t kRva_MNLPJLBAJKJ = 0xC42EC60u;
    static constexpr int kSlot_MNLPJLBAJKJ = 5;
    static constexpr ::std::uintptr_t kRva_JIKFIOELFMK = 0xC42ECD0u;
    static constexpr int kSlot_JIKFIOELFMK = 6;
    static constexpr ::std::uintptr_t kRva_EBIIGIGDLNI = 0xC42ED40u;
    static constexpr int kSlot_EBIIGIGDLNI = 7;
    static constexpr ::std::uintptr_t kRva_ACPOCMMNBNM = 0xC42EDB0u;
    static constexpr int kSlot_ACPOCMMNBNM = 8;
    static constexpr ::std::uintptr_t kRva_JEDCCPMOJOL = 0xC42EE00u;
    static constexpr int kSlot_JEDCCPMOJOL = 9;
    static constexpr ::std::uintptr_t kRva_HNDCGHCMIGL = 0xC42EE50u;
    static constexpr int kSlot_HNDCGHCMIGL = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KLCNPNHFKDI_TypeDefinitionIndex = 74782u;
#pragma pack(push, 1)
class KLCNPNHFKDI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC42EEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLCNPNHFKDI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLCNPNHFKDI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JJIPEOOFHDN = ::RPG::GameCore::CrosshairType (*)(void*, const ::MethodInfo*);
    struct Hook_JJIPEOOFHDN { static constexpr ::std::uintptr_t rva = 0xC42EC10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JJIPEOOFHDN"; using Fn = Fn_JJIPEOOFHDN; };
    ::RPG::GameCore::CrosshairType JJIPEOOFHDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLCNPNHFKDI_JJIPEOOFHDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CrosshairType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLCNPNHFKDI_JJIPEOOFHDN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::CrosshairType CallVirtual_JJIPEOOFHDN() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::CrosshairType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MNLPJLBAJKJ = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_MNLPJLBAJKJ { static constexpr ::std::uintptr_t rva = 0xC42EC60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MNLPJLBAJKJ"; using Fn = Fn_MNLPJLBAJKJ; };
    ::System::String* MNLPJLBAJKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLCNPNHFKDI_MNLPJLBAJKJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLCNPNHFKDI_MNLPJLBAJKJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_MNLPJLBAJKJ() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JIKFIOELFMK = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_JIKFIOELFMK { static constexpr ::std::uintptr_t rva = 0xC42ECD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JIKFIOELFMK"; using Fn = Fn_JIKFIOELFMK; };
    ::System::String* JIKFIOELFMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLCNPNHFKDI_JIKFIOELFMK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLCNPNHFKDI_JIKFIOELFMK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_JIKFIOELFMK() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_EBIIGIGDLNI = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_EBIIGIGDLNI { static constexpr ::std::uintptr_t rva = 0xC42ED40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "EBIIGIGDLNI"; using Fn = Fn_EBIIGIGDLNI; };
    ::System::String* EBIIGIGDLNI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLCNPNHFKDI_EBIIGIGDLNI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLCNPNHFKDI_EBIIGIGDLNI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_EBIIGIGDLNI() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_ACPOCMMNBNM = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ACPOCMMNBNM { static constexpr ::std::uintptr_t rva = 0xC42EDB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ACPOCMMNBNM"; using Fn = Fn_ACPOCMMNBNM; };
    ::System::String* ACPOCMMNBNM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLCNPNHFKDI_ACPOCMMNBNM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLCNPNHFKDI_ACPOCMMNBNM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ACPOCMMNBNM() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_JEDCCPMOJOL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_JEDCCPMOJOL { static constexpr ::std::uintptr_t rva = 0xC42EE00u; static constexpr int slot = 9; static constexpr ::std::string_view name = "JEDCCPMOJOL"; using Fn = Fn_JEDCCPMOJOL; };
    ::System::String* JEDCCPMOJOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLCNPNHFKDI_JEDCCPMOJOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLCNPNHFKDI_JEDCCPMOJOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_JEDCCPMOJOL() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_HNDCGHCMIGL = ::System::Void (*)(void*, ::BILNKKBKIAN*, const ::MethodInfo*);
    struct Hook_HNDCGHCMIGL { static constexpr ::std::uintptr_t rva = 0xC42EE50u; static constexpr int slot = 10; static constexpr ::std::string_view name = "HNDCGHCMIGL"; using Fn = Fn_HNDCGHCMIGL; };
    ::System::Void HNDCGHCMIGL(::BILNKKBKIAN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLCNPNHFKDI_HNDCGHCMIGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BILNKKBKIAN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLCNPNHFKDI_HNDCGHCMIGL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HNDCGHCMIGL(::BILNKKBKIAN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KLCNPNHFKDI) == 0x10, "KLCNPNHFKDI size mismatch");
UNITYSDK_DIAG_POP
