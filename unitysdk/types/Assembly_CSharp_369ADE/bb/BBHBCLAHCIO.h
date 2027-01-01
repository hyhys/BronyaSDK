#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jc/JCHBFEIOIHA.h"

#define BBHBCLAHCIO_CTOR_OFFSET UNITYSDK_OFFSET(0x1796CE30)
#define BBHBCLAHCIO_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1796CD20)
#define BBHBCLAHCIO_CNKLGPEIBGI_OFFSET UNITYSDK_OFFSET(0x1796CEC0)
#define BBHBCLAHCIO_AKPIEMKIKEP_OFFSET UNITYSDK_OFFSET(0x1796CF60)
#define BBHBCLAHCIO_KLDGDIIJOOH_OFFSET UNITYSDK_OFFSET(0x1796CFC0)

namespace offsets {
struct BBHBCLAHCIO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79129u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1796CE30u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1796CD20u;
    static constexpr ::std::uintptr_t kRva_CNKLGPEIBGI = 0x1796CEC0u;
    static constexpr int kSlot_CNKLGPEIBGI = 5;
    static constexpr ::std::uintptr_t kRva_AKPIEMKIKEP = 0x1796CF60u;
    static constexpr int kSlot_AKPIEMKIKEP = 4;
    static constexpr ::std::uintptr_t kRva_KLDGDIIJOOH = 0x1796CFC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BBHBCLAHCIO_TypeDefinitionIndex = 79129u;
#pragma pack(push, 1)
class BBHBCLAHCIO : public ::JCHBFEIOIHA {
public:
    ::RPG::GameCore::HipplenIncidentStoryStepConfig* IGHAHBNLIJA; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::HipplenIncidentStoryStepConfig*, ::PKBOFOOJCGL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1796CE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::HipplenIncidentStoryStepConfig* a1, ::PKBOFOOJCGL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBHBCLAHCIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::HipplenIncidentStoryStepConfig*, ::PKBOFOOJCGL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBHBCLAHCIO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::BBHBCLAHCIO* (*)(::RPG::GameCore::HipplenIncidentStoryStepConfig*, ::PKBOFOOJCGL*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1796CD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::BBHBCLAHCIO* BPLPBPMEODA(::RPG::GameCore::HipplenIncidentStoryStepConfig* a1, ::PKBOFOOJCGL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBHBCLAHCIO_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BBHBCLAHCIO* (*)(::RPG::GameCore::HipplenIncidentStoryStepConfig*, ::PKBOFOOJCGL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBHBCLAHCIO_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CNKLGPEIBGI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CNKLGPEIBGI { static constexpr ::std::uintptr_t rva = 0x1796CEC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CNKLGPEIBGI"; using Fn = Fn_CNKLGPEIBGI; };
    ::System::Void CNKLGPEIBGI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBHBCLAHCIO_CNKLGPEIBGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBHBCLAHCIO_CNKLGPEIBGI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CNKLGPEIBGI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_AKPIEMKIKEP = ::JCHBFEIOIHA* (*)(void*, const ::MethodInfo*);
    struct Hook_AKPIEMKIKEP { static constexpr ::std::uintptr_t rva = 0x1796CF60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "AKPIEMKIKEP"; using Fn = Fn_AKPIEMKIKEP; };
    ::JCHBFEIOIHA* AKPIEMKIKEP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBHBCLAHCIO_AKPIEMKIKEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JCHBFEIOIHA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBHBCLAHCIO_AKPIEMKIKEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JCHBFEIOIHA* CallVirtual_AKPIEMKIKEP() {
        return ::unitysdk::invoke_virtual<::JCHBFEIOIHA*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KLDGDIIJOOH = ::System::Void (*)(void*, ::FOPGGMEFEKC*, const ::MethodInfo*);
    struct Hook_KLDGDIIJOOH { static constexpr ::std::uintptr_t rva = 0x1796CFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLDGDIIJOOH"; using Fn = Fn_KLDGDIIJOOH; };
    ::System::Void KLDGDIIJOOH(::FOPGGMEFEKC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBHBCLAHCIO_KLDGDIIJOOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FOPGGMEFEKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBHBCLAHCIO_KLDGDIIJOOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BBHBCLAHCIO) == 0x38, "BBHBCLAHCIO size mismatch");
static_assert(offsetof(BBHBCLAHCIO, IGHAHBNLIJA) == 0x30, "BBHBCLAHCIO.IGHAHBNLIJA offset mismatch");
UNITYSDK_DIAG_POP
