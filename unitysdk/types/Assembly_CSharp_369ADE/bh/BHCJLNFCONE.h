#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"

#define BHCJLNFCONE_CTOR_OFFSET UNITYSDK_OFFSET(0xC23F6C0)
#define BHCJLNFCONE_LMCEDCHJKFF_OFFSET UNITYSDK_OFFSET(0xC23E5A0)
#define BHCJLNFCONE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC23E7D0)
#define BHCJLNFCONE_EIIBGCAGFDN_OFFSET UNITYSDK_OFFSET(0xC23EA00)
#define BHCJLNFCONE_OOJGCAENCOI_OFFSET UNITYSDK_OFFSET(0xC23EF50)
#define BHCJLNFCONE_MPIOMPJFDLK_OFFSET UNITYSDK_OFFSET(0xC23F210)
#define BHCJLNFCONE_ICAICDFCACN_OFFSET UNITYSDK_OFFSET(0xC23EE00)
#define BHCJLNFCONE_LMEHGELGFBA_OFFSET UNITYSDK_OFFSET(0xC23E5F0)
#define BHCJLNFCONE_FFAMPICKBJD_OFFSET UNITYSDK_OFFSET(0xC23E820)
#define BHCJLNFCONE_FEJKOHFHHNN_OFFSET UNITYSDK_OFFSET(0xC23F340)
#define BHCJLNFCONE_PHLABPPKACN_OFFSET UNITYSDK_OFFSET(0xC23F490)

namespace offsets {
struct BHCJLNFCONE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60061u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JNLEGLBABAG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC23F6C0u;
    static constexpr ::std::uintptr_t kRva_LMCEDCHJKFF = 0xC23E5A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC23E7D0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_EIIBGCAGFDN = 0xC23EA00u;
    static constexpr ::std::uintptr_t kRva_OOJGCAENCOI = 0xC23EF50u;
    static constexpr ::std::uintptr_t kRva_MPIOMPJFDLK = 0xC23F210u;
    static constexpr ::std::uintptr_t kRva_ICAICDFCACN = 0xC23EE00u;
    static constexpr ::std::uintptr_t kRva_LMEHGELGFBA = 0xC23E5F0u;
    static constexpr ::std::uintptr_t kRva_FFAMPICKBJD = 0xC23E820u;
    static constexpr ::std::uintptr_t kRva_FEJKOHFHHNN = 0xC23F340u;
    static constexpr ::std::uintptr_t kRva_PHLABPPKACN = 0xC23F490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BHCJLNFCONE_TypeDefinitionIndex = 60061u;
#pragma pack(push, 1)
class BHCJLNFCONE : public ::RPG::GameCore::GameComponentBase {
public:
    ::Il2CppList<::ACFFIADPJPJ*>* JNLEGLBABAG; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC23F6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHCJLNFCONE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHCJLNFCONE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LMCEDCHJKFF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LMCEDCHJKFF { static constexpr ::std::uintptr_t rva = 0xC23E5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMCEDCHJKFF"; using Fn = Fn_LMCEDCHJKFF; };
    ::System::Void LMCEDCHJKFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHCJLNFCONE_LMCEDCHJKFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHCJLNFCONE_LMCEDCHJKFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC23E7D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHCJLNFCONE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHCJLNFCONE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_EIIBGCAGFDN = ::System::Void (*)(void*, ::ACFFIADPJPJ*, const ::MethodInfo*);
    struct Hook_EIIBGCAGFDN { static constexpr ::std::uintptr_t rva = 0xC23EA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIIBGCAGFDN"; using Fn = Fn_EIIBGCAGFDN; };
    ::System::Void EIIBGCAGFDN(::ACFFIADPJPJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHCJLNFCONE_EIIBGCAGFDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ACFFIADPJPJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHCJLNFCONE_EIIBGCAGFDN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OOJGCAENCOI = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OOJGCAENCOI { static constexpr ::std::uintptr_t rva = 0xC23EF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOJGCAENCOI"; using Fn = Fn_OOJGCAENCOI; };
    ::System::Void OOJGCAENCOI(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHCJLNFCONE_OOJGCAENCOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHCJLNFCONE_OOJGCAENCOI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MPIOMPJFDLK = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::ACFFIADPJPJ**, const ::MethodInfo*);
    struct Hook_MPIOMPJFDLK { static constexpr ::std::uintptr_t rva = 0xC23F210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPIOMPJFDLK"; using Fn = Fn_MPIOMPJFDLK; };
    ::System::Boolean MPIOMPJFDLK(::RPG::GameCore::GameEntity* a1, ::ACFFIADPJPJ** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHCJLNFCONE_MPIOMPJFDLK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::ACFFIADPJPJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHCJLNFCONE_MPIOMPJFDLK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ICAICDFCACN = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ICAICDFCACN { static constexpr ::std::uintptr_t rva = 0xC23EE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICAICDFCACN"; using Fn = Fn_ICAICDFCACN; };
    ::System::Int32 ICAICDFCACN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHCJLNFCONE_ICAICDFCACN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHCJLNFCONE_ICAICDFCACN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LMEHGELGFBA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LMEHGELGFBA { static constexpr ::std::uintptr_t rva = 0xC23E5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMEHGELGFBA"; using Fn = Fn_LMEHGELGFBA; };
    ::System::Void LMEHGELGFBA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHCJLNFCONE_LMEHGELGFBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHCJLNFCONE_LMEHGELGFBA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FFAMPICKBJD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FFAMPICKBJD { static constexpr ::std::uintptr_t rva = 0xC23E820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFAMPICKBJD"; using Fn = Fn_FFAMPICKBJD; };
    ::System::Void FFAMPICKBJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHCJLNFCONE_FFAMPICKBJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHCJLNFCONE_FFAMPICKBJD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FEJKOHFHHNN = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_FEJKOHFHHNN { static constexpr ::std::uintptr_t rva = 0xC23F340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEJKOHFHHNN"; using Fn = Fn_FEJKOHFHHNN; };
    ::System::Void FEJKOHFHHNN(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHCJLNFCONE_FEJKOHFHHNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHCJLNFCONE_FEJKOHFHHNN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PHLABPPKACN = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_PHLABPPKACN { static constexpr ::std::uintptr_t rva = 0xC23F490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHLABPPKACN"; using Fn = Fn_PHLABPPKACN; };
    ::System::Void PHLABPPKACN(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHCJLNFCONE_PHLABPPKACN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHCJLNFCONE_PHLABPPKACN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BHCJLNFCONE) == 0x20, "BHCJLNFCONE size mismatch");
static_assert(offsetof(BHCJLNFCONE, JNLEGLBABAG) == 0x18, "BHCJLNFCONE.JNLEGLBABAG offset mismatch");
UNITYSDK_DIAG_POP
