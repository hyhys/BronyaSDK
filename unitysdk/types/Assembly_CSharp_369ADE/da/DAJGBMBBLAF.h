#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/da/DAJGBMBBLAF__JGAIJJCOMPM.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define DAJGBMBBLAF_CTOR_OFFSET UNITYSDK_OFFSET(0xF5B03A0)
#define DAJGBMBBLAF_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xF5AF890)
#define DAJGBMBBLAF_GLHKHBEABME_OFFSET UNITYSDK_OFFSET(0xF5AF950)
#define DAJGBMBBLAF_CLEAR_OFFSET UNITYSDK_OFFSET(0xF5AFCF0)
#define DAJGBMBBLAF_SETVALUE_OFFSET UNITYSDK_OFFSET(0xF5AFEB0)
#define DAJGBMBBLAF_EKFIEAALOFF_OFFSET UNITYSDK_OFFSET(0xF5B00A0)
#define DAJGBMBBLAF_KFAJPMAOBOO_OFFSET UNITYSDK_OFFSET(0xF5B0230)
#define DAJGBMBBLAF_JLPMLLCBPIB_OFFSET UNITYSDK_OFFSET(0xF5B0280)
#define DAJGBMBBLAF_NPPKPKFIJFJ_OFFSET UNITYSDK_OFFSET(0xF5AFF60)
#define DAJGBMBBLAF_KIPCBNDIEHD_OFFSET UNITYSDK_OFFSET(0xF5B00F0)
#define DAJGBMBBLAF_JAIIFBHHBKF_OFFSET UNITYSDK_OFFSET(0xF5AFAD0)
#define DAJGBMBBLAF_KFKAGAFKKEE_OFFSET UNITYSDK_OFFSET(0xF5AFBF0)
#define DAJGBMBBLAF_JLFDGAMMMME_OFFSET UNITYSDK_OFFSET(0xF5AFDB0)
#define DAJGBMBBLAF_IJEEHJCEENE_OFFSET UNITYSDK_OFFSET(0xF5B02D0)

namespace offsets {
struct DAJGBMBBLAF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80074u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OAPHOIGBLAK = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5B03A0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xF5AF890u;
    static constexpr int kSlot_KPJGDHLENIP = 7;
    static constexpr ::std::uintptr_t kRva_GLHKHBEABME = 0xF5AF950u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xF5AFCF0u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_SetValue = 0xF5AFEB0u;
    static constexpr int kSlot_SetValue = 10;
    static constexpr ::std::uintptr_t kRva_EKFIEAALOFF = 0xF5B00A0u;
    static constexpr int kSlot_EKFIEAALOFF = 8;
    static constexpr ::std::uintptr_t kRva_KFAJPMAOBOO = 0xF5B0230u;
    static constexpr int kSlot_KFAJPMAOBOO = 9;
    static constexpr ::std::uintptr_t kRva_JLPMLLCBPIB = 0xF5B0280u;
    static constexpr int kSlot_JLPMLLCBPIB = 6;
    static constexpr ::std::uintptr_t kRva_NPPKPKFIJFJ = 0xF5AFF60u;
    static constexpr ::std::uintptr_t kRva_KIPCBNDIEHD = 0xF5B00F0u;
    static constexpr ::std::uintptr_t kRva_JAIIFBHHBKF = 0xF5AFAD0u;
    static constexpr ::std::uintptr_t kRva_KFKAGAFKKEE = 0xF5AFBF0u;
    static constexpr ::std::uintptr_t kRva_JLFDGAMMMME = 0xF5AFDB0u;
    static constexpr ::std::uintptr_t kRva_IJEEHJCEENE = 0xF5B02D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DAJGBMBBLAF_TypeDefinitionIndex = 80074u;
#pragma pack(push, 1)
class DAJGBMBBLAF : public ::Il2CppObject {
public:
    using JGAIJJCOMPM = ::DAJGBMBBLAF__JGAIJJCOMPM;
    ::std::uint8_t _pad_0x10[0x20];
    ::DAJGBMBBLAF__JGAIJJCOMPM OAPHOIGBLAK; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5B03A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAJGBMBBLAF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAJGBMBBLAF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::GameCore::LittleGameLevelVariable*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xF5AF890u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::GameCore::LittleGameLevelVariable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAJGBMBBLAF_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LittleGameLevelVariable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAJGBMBBLAF_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::RPG::GameCore::LittleGameLevelVariable* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_GLHKHBEABME = ::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_GLHKHBEABME { static constexpr ::std::uintptr_t rva = 0xF5AF950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLHKHBEABME"; using Fn = Fn_GLHKHBEABME; };
    ::System::Void GLHKHBEABME(::System::UInt32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAJGBMBBLAF_GLHKHBEABME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAJGBMBBLAF_GLHKHBEABME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xF5AFCF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAJGBMBBLAF_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAJGBMBBLAF_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_SetValue = ::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*);
    struct Hook_SetValue { static constexpr ::std::uintptr_t rva = 0xF5AFEB0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "SetValue"; using Fn = Fn_SetValue; };
    ::System::Void SetValue(::System::Int16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAJGBMBBLAF_SETVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAJGBMBBLAF_SETVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetValue(::System::Int16 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_EKFIEAALOFF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EKFIEAALOFF { static constexpr ::std::uintptr_t rva = 0xF5B00A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "EKFIEAALOFF"; using Fn = Fn_EKFIEAALOFF; };
    ::System::Void EKFIEAALOFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAJGBMBBLAF_EKFIEAALOFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAJGBMBBLAF_EKFIEAALOFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EKFIEAALOFF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_KFAJPMAOBOO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KFAJPMAOBOO { static constexpr ::std::uintptr_t rva = 0xF5B0230u; static constexpr int slot = 9; static constexpr ::std::string_view name = "KFAJPMAOBOO"; using Fn = Fn_KFAJPMAOBOO; };
    ::System::Void KFAJPMAOBOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAJGBMBBLAF_KFAJPMAOBOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAJGBMBBLAF_KFAJPMAOBOO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KFAJPMAOBOO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_JLPMLLCBPIB = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_JLPMLLCBPIB { static constexpr ::std::uintptr_t rva = 0xF5B0280u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JLPMLLCBPIB"; using Fn = Fn_JLPMLLCBPIB; };
    ::RPG::GameCore::FixPoint JLPMLLCBPIB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAJGBMBBLAF_JLPMLLCBPIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAJGBMBBLAF_JLPMLLCBPIB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_JLPMLLCBPIB() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_NPPKPKFIJFJ = ::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*);
    struct Hook_NPPKPKFIJFJ { static constexpr ::std::uintptr_t rva = 0xF5AFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPPKPKFIJFJ"; using Fn = Fn_NPPKPKFIJFJ; };
    ::System::Void NPPKPKFIJFJ(::System::Int16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAJGBMBBLAF_NPPKPKFIJFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAJGBMBBLAF_NPPKPKFIJFJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KIPCBNDIEHD = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KIPCBNDIEHD { static constexpr ::std::uintptr_t rva = 0xF5B00F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIPCBNDIEHD"; using Fn = Fn_KIPCBNDIEHD; };
    ::System::Void KIPCBNDIEHD(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAJGBMBBLAF_KIPCBNDIEHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAJGBMBBLAF_KIPCBNDIEHD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JAIIFBHHBKF = ::BIDDFDEAEGB* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JAIIFBHHBKF { static constexpr ::std::uintptr_t rva = 0xF5AFAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAIIFBHHBKF"; using Fn = Fn_JAIIFBHHBKF; };
    ::BIDDFDEAEGB* JAIIFBHHBKF(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAJGBMBBLAF_JAIIFBHHBKF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BIDDFDEAEGB* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAJGBMBBLAF_JAIIFBHHBKF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFKAGAFKKEE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KFKAGAFKKEE { static constexpr ::std::uintptr_t rva = 0xF5AFBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFKAGAFKKEE"; using Fn = Fn_KFKAGAFKKEE; };
    ::System::Void KFKAGAFKKEE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAJGBMBBLAF_KFKAGAFKKEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAJGBMBBLAF_KFKAGAFKKEE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLFDGAMMMME = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLFDGAMMMME { static constexpr ::std::uintptr_t rva = 0xF5AFDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLFDGAMMMME"; using Fn = Fn_JLFDGAMMMME; };
    ::System::Void JLFDGAMMMME(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAJGBMBBLAF_JLFDGAMMMME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAJGBMBBLAF_JLFDGAMMMME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IJEEHJCEENE = ::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_IJEEHJCEENE { static constexpr ::std::uintptr_t rva = 0xF5B02D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJEEHJCEENE"; using Fn = Fn_IJEEHJCEENE; };
    ::System::Void IJEEHJCEENE(::System::UInt32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAJGBMBBLAF_IJEEHJCEENE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAJGBMBBLAF_IJEEHJCEENE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DAJGBMBBLAF) == 0x48, "DAJGBMBBLAF size mismatch");
static_assert(offsetof(DAJGBMBBLAF, OAPHOIGBLAK) == 0x30, "DAJGBMBBLAF.OAPHOIGBLAK offset mismatch");
UNITYSDK_DIAG_POP
