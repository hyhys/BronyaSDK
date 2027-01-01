#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"

#define HKJLDHHALJL_CTOR_OFFSET UNITYSDK_OFFSET(0x1781CFE0)
#define HKJLDHHALJL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1781C8C0)
#define HKJLDHHALJL_GDIKGNMFEAJ_OFFSET UNITYSDK_OFFSET(0x1781CA70)
#define HKJLDHHALJL_IAMOMCGPMGM_OFFSET UNITYSDK_OFFSET(0x1781CCB0)
#define HKJLDHHALJL_MFMJEGEHIOL_OFFSET UNITYSDK_OFFSET(0x1781CDD0)
#define HKJLDHHALJL_FAMKGHCJDAD_OFFSET UNITYSDK_OFFSET(0x1781CF00)

namespace offsets {
struct HKJLDHHALJL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59326u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PIGEDCGOCHF = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1781CFE0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1781C8C0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_GDIKGNMFEAJ = 0x1781CA70u;
    static constexpr ::std::uintptr_t kRva_IAMOMCGPMGM = 0x1781CCB0u;
    static constexpr ::std::uintptr_t kRva_MFMJEGEHIOL = 0x1781CDD0u;
    static constexpr ::std::uintptr_t kRva_FAMKGHCJDAD = 0x1781CF00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HKJLDHHALJL_TypeDefinitionIndex = 59326u;
#pragma pack(push, 1)
class HKJLDHHALJL : public ::RPG::GameCore::GameComponentBase {
public:
    ::Il2CppDictionary<::System::String*, ::EJAMNGBKMPM*>* PIGEDCGOCHF; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1781CFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKJLDHHALJL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKJLDHHALJL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1781C8C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKJLDHHALJL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKJLDHHALJL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GDIKGNMFEAJ = ::EJAMNGBKMPM* (*)(void*, ::System::String*, ::RPG::GameCore::SaveCharacterStateMask, ::RPG::GameCore::EnumStatusTypeMask, const ::MethodInfo*);
    struct Hook_GDIKGNMFEAJ { static constexpr ::std::uintptr_t rva = 0x1781CA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDIKGNMFEAJ"; using Fn = Fn_GDIKGNMFEAJ; };
    ::EJAMNGBKMPM* GDIKGNMFEAJ(::System::String* a1, ::RPG::GameCore::SaveCharacterStateMask a2, ::RPG::GameCore::EnumStatusTypeMask a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKJLDHHALJL_GDIKGNMFEAJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EJAMNGBKMPM* (*)(void*, ::System::String*, ::RPG::GameCore::SaveCharacterStateMask, ::RPG::GameCore::EnumStatusTypeMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKJLDHHALJL_GDIKGNMFEAJ_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IAMOMCGPMGM = ::EJAMNGBKMPM* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IAMOMCGPMGM { static constexpr ::std::uintptr_t rva = 0x1781CCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAMOMCGPMGM"; using Fn = Fn_IAMOMCGPMGM; };
    ::EJAMNGBKMPM* IAMOMCGPMGM(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKJLDHHALJL_IAMOMCGPMGM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EJAMNGBKMPM* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKJLDHHALJL_IAMOMCGPMGM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MFMJEGEHIOL = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_MFMJEGEHIOL { static constexpr ::std::uintptr_t rva = 0x1781CDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFMJEGEHIOL"; using Fn = Fn_MFMJEGEHIOL; };
    ::System::Void MFMJEGEHIOL(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKJLDHHALJL_MFMJEGEHIOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKJLDHHALJL_MFMJEGEHIOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FAMKGHCJDAD = ::EJAMNGBKMPM* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FAMKGHCJDAD { static constexpr ::std::uintptr_t rva = 0x1781CF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAMKGHCJDAD"; using Fn = Fn_FAMKGHCJDAD; };
    ::EJAMNGBKMPM* FAMKGHCJDAD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKJLDHHALJL_FAMKGHCJDAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EJAMNGBKMPM* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKJLDHHALJL_FAMKGHCJDAD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HKJLDHHALJL) == 0x20, "HKJLDHHALJL size mismatch");
static_assert(offsetof(HKJLDHHALJL, PIGEDCGOCHF) == 0x18, "HKJLDHHALJL.PIGEDCGOCHF offset mismatch");
UNITYSDK_DIAG_POP
