#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LPLCFCIIFCE_CTOR_OFFSET UNITYSDK_OFFSET(0xC7F3480)
#define LPLCFCIIFCE_JJIPEOOFHDN_OFFSET UNITYSDK_OFFSET(0xC7F3210)
#define LPLCFCIIFCE_MNLPJLBAJKJ_OFFSET UNITYSDK_OFFSET(0xC7F3260)
#define LPLCFCIIFCE_JIKFIOELFMK_OFFSET UNITYSDK_OFFSET(0xC7F32D0)
#define LPLCFCIIFCE_EBIIGIGDLNI_OFFSET UNITYSDK_OFFSET(0xC7F3320)
#define LPLCFCIIFCE_ACPOCMMNBNM_OFFSET UNITYSDK_OFFSET(0xC7F3370)
#define LPLCFCIIFCE_JEDCCPMOJOL_OFFSET UNITYSDK_OFFSET(0xC7F33D0)
#define LPLCFCIIFCE_HNDCGHCMIGL_OFFSET UNITYSDK_OFFSET(0xC7F3430)

namespace offsets {
struct LPLCFCIIFCE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74784u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7F3480u;
    static constexpr ::std::uintptr_t kRva_JJIPEOOFHDN = 0xC7F3210u;
    static constexpr int kSlot_JJIPEOOFHDN = 4;
    static constexpr ::std::uintptr_t kRva_MNLPJLBAJKJ = 0xC7F3260u;
    static constexpr int kSlot_MNLPJLBAJKJ = 5;
    static constexpr ::std::uintptr_t kRva_JIKFIOELFMK = 0xC7F32D0u;
    static constexpr int kSlot_JIKFIOELFMK = 6;
    static constexpr ::std::uintptr_t kRva_EBIIGIGDLNI = 0xC7F3320u;
    static constexpr int kSlot_EBIIGIGDLNI = 7;
    static constexpr ::std::uintptr_t kRva_ACPOCMMNBNM = 0xC7F3370u;
    static constexpr int kSlot_ACPOCMMNBNM = 8;
    static constexpr ::std::uintptr_t kRva_JEDCCPMOJOL = 0xC7F33D0u;
    static constexpr int kSlot_JEDCCPMOJOL = 9;
    static constexpr ::std::uintptr_t kRva_HNDCGHCMIGL = 0xC7F3430u;
    static constexpr int kSlot_HNDCGHCMIGL = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LPLCFCIIFCE_TypeDefinitionIndex = 74784u;
#pragma pack(push, 1)
class LPLCFCIIFCE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7F3480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPLCFCIIFCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPLCFCIIFCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JJIPEOOFHDN = ::RPG::GameCore::CrosshairType (*)(void*, const ::MethodInfo*);
    struct Hook_JJIPEOOFHDN { static constexpr ::std::uintptr_t rva = 0xC7F3210u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JJIPEOOFHDN"; using Fn = Fn_JJIPEOOFHDN; };
    ::RPG::GameCore::CrosshairType JJIPEOOFHDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPLCFCIIFCE_JJIPEOOFHDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CrosshairType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPLCFCIIFCE_JJIPEOOFHDN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::CrosshairType CallVirtual_JJIPEOOFHDN() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::CrosshairType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MNLPJLBAJKJ = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_MNLPJLBAJKJ { static constexpr ::std::uintptr_t rva = 0xC7F3260u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MNLPJLBAJKJ"; using Fn = Fn_MNLPJLBAJKJ; };
    ::System::String* MNLPJLBAJKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPLCFCIIFCE_MNLPJLBAJKJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPLCFCIIFCE_MNLPJLBAJKJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_MNLPJLBAJKJ() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JIKFIOELFMK = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_JIKFIOELFMK { static constexpr ::std::uintptr_t rva = 0xC7F32D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JIKFIOELFMK"; using Fn = Fn_JIKFIOELFMK; };
    ::System::String* JIKFIOELFMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPLCFCIIFCE_JIKFIOELFMK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPLCFCIIFCE_JIKFIOELFMK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_JIKFIOELFMK() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_EBIIGIGDLNI = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_EBIIGIGDLNI { static constexpr ::std::uintptr_t rva = 0xC7F3320u; static constexpr int slot = 7; static constexpr ::std::string_view name = "EBIIGIGDLNI"; using Fn = Fn_EBIIGIGDLNI; };
    ::System::String* EBIIGIGDLNI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPLCFCIIFCE_EBIIGIGDLNI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPLCFCIIFCE_EBIIGIGDLNI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_EBIIGIGDLNI() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_ACPOCMMNBNM = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ACPOCMMNBNM { static constexpr ::std::uintptr_t rva = 0xC7F3370u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ACPOCMMNBNM"; using Fn = Fn_ACPOCMMNBNM; };
    ::System::String* ACPOCMMNBNM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPLCFCIIFCE_ACPOCMMNBNM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPLCFCIIFCE_ACPOCMMNBNM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ACPOCMMNBNM() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_JEDCCPMOJOL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_JEDCCPMOJOL { static constexpr ::std::uintptr_t rva = 0xC7F33D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "JEDCCPMOJOL"; using Fn = Fn_JEDCCPMOJOL; };
    ::System::String* JEDCCPMOJOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPLCFCIIFCE_JEDCCPMOJOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPLCFCIIFCE_JEDCCPMOJOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_JEDCCPMOJOL() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_HNDCGHCMIGL = ::System::Void (*)(void*, ::BILNKKBKIAN*, const ::MethodInfo*);
    struct Hook_HNDCGHCMIGL { static constexpr ::std::uintptr_t rva = 0xC7F3430u; static constexpr int slot = 10; static constexpr ::std::string_view name = "HNDCGHCMIGL"; using Fn = Fn_HNDCGHCMIGL; };
    ::System::Void HNDCGHCMIGL(::BILNKKBKIAN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPLCFCIIFCE_HNDCGHCMIGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BILNKKBKIAN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPLCFCIIFCE_HNDCGHCMIGL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HNDCGHCMIGL(::BILNKKBKIAN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LPLCFCIIFCE) == 0x10, "LPLCFCIIFCE size mismatch");
UNITYSDK_DIAG_POP
