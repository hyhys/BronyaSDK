#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BGDGNJBCMBE_CTOR_OFFSET UNITYSDK_OFFSET(0xC20FD20)
#define BGDGNJBCMBE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC20E820)
#define BGDGNJBCMBE_JIGJDOFEJMI_OFFSET UNITYSDK_OFFSET(0xC20E990)
#define BGDGNJBCMBE_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC20F900)
#define BGDGNJBCMBE_OBOJEIPJBBJ_OFFSET UNITYSDK_OFFSET(0xC20F560)
#define BGDGNJBCMBE_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0xC20FA30)
#define BGDGNJBCMBE_OHMHJFANEIF_OFFSET UNITYSDK_OFFSET(0xC20F820)
#define BGDGNJBCMBE_IECIAPPANHI_OFFSET UNITYSDK_OFFSET(0xC20FB00)
#define BGDGNJBCMBE_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC20FCB0)

namespace offsets {
struct BGDGNJBCMBE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63233u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GECCDOFLJDF = 0x10u;
    static constexpr ::std::size_t kField_PDOJELJJHCO = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_IOAFCOHLBIN = 0x28u;
    static constexpr ::std::size_t kField_JOPCGEFEJAM = 0x30u;
    static constexpr ::std::size_t kField_EKNDGBINNII = 0x38u;
    static constexpr ::std::size_t kField_IICPBHINLJH = 0x40u;
    static constexpr ::std::size_t kField_FMJHGJLOGPG = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC20FD20u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC20E820u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_JIGJDOFEJMI = 0xC20E990u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC20F900u;
    static constexpr ::std::uintptr_t kRva_OBOJEIPJBBJ = 0xC20F560u;
    static constexpr ::std::uintptr_t kRva_HFKFNFKIEON = 0xC20FA30u;
    static constexpr ::std::uintptr_t kRva_OHMHJFANEIF = 0xC20F820u;
    static constexpr ::std::uintptr_t kRva_IECIAPPANHI = 0xC20FB00u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC20FCB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGDGNJBCMBE_TypeDefinitionIndex = 63233u;
#pragma pack(push, 1)
class BGDGNJBCMBE : public ::Il2CppObject {
public:
    ::System::String* GECCDOFLJDF; // 0x10
    ::EBMMGODFEEO* PDOJELJJHCO; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::Il2CppDictionary<::System::String*, ::System::Double>* IOAFCOHLBIN; // 0x28
    ::UnityEngine::Playables::PlayableDirector* JOPCGEFEJAM; // 0x30
    ::OKKFJLFMPFK* EKNDGBINNII; // 0x38
    ::KDJNAAOFMMJ* IICPBHINLJH; // 0x40
    ::System::Int32 FMJHGJLOGPG; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC20FD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGDGNJBCMBE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGDGNJBCMBE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC20E820u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGDGNJBCMBE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGDGNJBCMBE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JIGJDOFEJMI = ::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_JIGJDOFEJMI { static constexpr ::std::uintptr_t rva = 0xC20E990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIGJDOFEJMI"; using Fn = Fn_JIGJDOFEJMI; };
    ::System::Void JIGJDOFEJMI(::System::String* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGDGNJBCMBE_JIGJDOFEJMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGDGNJBCMBE_JIGJDOFEJMI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC20F900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::System::Void BPLPBPMEODA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGDGNJBCMBE_BPLPBPMEODA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGDGNJBCMBE_BPLPBPMEODA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OBOJEIPJBBJ = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_OBOJEIPJBBJ { static constexpr ::std::uintptr_t rva = 0xC20F560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBOJEIPJBBJ"; using Fn = Fn_OBOJEIPJBBJ; };
    ::System::Void OBOJEIPJBBJ(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGDGNJBCMBE_OBOJEIPJBBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGDGNJBCMBE_OBOJEIPJBBJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HFKFNFKIEON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFKFNFKIEON { static constexpr ::std::uintptr_t rva = 0xC20FA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFKFNFKIEON"; using Fn = Fn_HFKFNFKIEON; };
    ::System::Void HFKFNFKIEON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGDGNJBCMBE_HFKFNFKIEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGDGNJBCMBE_HFKFNFKIEON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OHMHJFANEIF = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OHMHJFANEIF { static constexpr ::std::uintptr_t rva = 0xC20F820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHMHJFANEIF"; using Fn = Fn_OHMHJFANEIF; };
    ::System::Void OHMHJFANEIF(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGDGNJBCMBE_OHMHJFANEIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGDGNJBCMBE_OHMHJFANEIF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IECIAPPANHI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IECIAPPANHI { static constexpr ::std::uintptr_t rva = 0xC20FB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IECIAPPANHI"; using Fn = Fn_IECIAPPANHI; };
    ::System::Void IECIAPPANHI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGDGNJBCMBE_IECIAPPANHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGDGNJBCMBE_IECIAPPANHI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC20FCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGDGNJBCMBE_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGDGNJBCMBE_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGDGNJBCMBE) == 0x50, "BGDGNJBCMBE size mismatch");
static_assert(offsetof(BGDGNJBCMBE, GECCDOFLJDF) == 0x10, "BGDGNJBCMBE.GECCDOFLJDF offset mismatch");
static_assert(offsetof(BGDGNJBCMBE, PDOJELJJHCO) == 0x18, "BGDGNJBCMBE.PDOJELJJHCO offset mismatch");
static_assert(offsetof(BGDGNJBCMBE, DDDNLILNMKA) == 0x20, "BGDGNJBCMBE.DDDNLILNMKA offset mismatch");
static_assert(offsetof(BGDGNJBCMBE, IOAFCOHLBIN) == 0x28, "BGDGNJBCMBE.IOAFCOHLBIN offset mismatch");
static_assert(offsetof(BGDGNJBCMBE, JOPCGEFEJAM) == 0x30, "BGDGNJBCMBE.JOPCGEFEJAM offset mismatch");
static_assert(offsetof(BGDGNJBCMBE, EKNDGBINNII) == 0x38, "BGDGNJBCMBE.EKNDGBINNII offset mismatch");
static_assert(offsetof(BGDGNJBCMBE, IICPBHINLJH) == 0x40, "BGDGNJBCMBE.IICPBHINLJH offset mismatch");
static_assert(offsetof(BGDGNJBCMBE, FMJHGJLOGPG) == 0x48, "BGDGNJBCMBE.FMJHGJLOGPG offset mismatch");
UNITYSDK_DIAG_POP
