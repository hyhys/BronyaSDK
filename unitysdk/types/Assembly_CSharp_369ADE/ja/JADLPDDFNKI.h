#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cu/CustomEventBehaviour.h"

#define JADLPDDFNKI_CTOR_OFFSET UNITYSDK_OFFSET(0xBF4B680)
#define JADLPDDFNKI_FHGHOENCEJL_OFFSET UNITYSDK_OFFSET(0xBF4B520)
#define JADLPDDFNKI_CLJEBKODGHK_OFFSET UNITYSDK_OFFSET(0xBF4B5E0)

namespace offsets {
struct JADLPDDFNKI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49831u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x20u;
    static constexpr ::std::size_t kField_BJCBMNHOAGO = 0x28u;
    static constexpr ::std::size_t kField_PPADBOEOBBB = 0x30u;
    static constexpr ::std::size_t kField_OLKJHCDPIPB = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF4B680u;
    static constexpr ::std::uintptr_t kRva_FHGHOENCEJL = 0xBF4B520u;
    static constexpr ::std::uintptr_t kRva_CLJEBKODGHK = 0xBF4B5E0u;
    static constexpr int kSlot_CLJEBKODGHK = 22;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JADLPDDFNKI_TypeDefinitionIndex = 49831u;
#pragma pack(push, 1)
class JADLPDDFNKI : public ::RPGTools::Timeline::CustomEventBehaviour {
public:
    ::RPG::GameCore::AdventureCharacterFloatingConfig* EABKOHGCHFP; // 0x20
    ::System::String* BJCBMNHOAGO; // 0x28
    ::System::String* PPADBOEOBBB; // 0x30
    ::System::Boolean OLKJHCDPIPB; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF4B680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JADLPDDFNKI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JADLPDDFNKI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FHGHOENCEJL = ::RPG::GameCore::AdventureCharacterFloatingConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_FHGHOENCEJL { static constexpr ::std::uintptr_t rva = 0xBF4B520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHGHOENCEJL"; using Fn = Fn_FHGHOENCEJL; };
    ::RPG::GameCore::AdventureCharacterFloatingConfig* FHGHOENCEJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JADLPDDFNKI_FHGHOENCEJL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureCharacterFloatingConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JADLPDDFNKI_FHGHOENCEJL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CLJEBKODGHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CLJEBKODGHK { static constexpr ::std::uintptr_t rva = 0xBF4B5E0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "CLJEBKODGHK"; using Fn = Fn_CLJEBKODGHK; };
    ::System::Void CLJEBKODGHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JADLPDDFNKI_CLJEBKODGHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JADLPDDFNKI_CLJEBKODGHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CLJEBKODGHK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JADLPDDFNKI) == 0x40, "JADLPDDFNKI size mismatch");
static_assert(offsetof(JADLPDDFNKI, EABKOHGCHFP) == 0x20, "JADLPDDFNKI.EABKOHGCHFP offset mismatch");
static_assert(offsetof(JADLPDDFNKI, BJCBMNHOAGO) == 0x28, "JADLPDDFNKI.BJCBMNHOAGO offset mismatch");
static_assert(offsetof(JADLPDDFNKI, PPADBOEOBBB) == 0x30, "JADLPDDFNKI.PPADBOEOBBB offset mismatch");
static_assert(offsetof(JADLPDDFNKI, OLKJHCDPIPB) == 0x38, "JADLPDDFNKI.OLKJHCDPIPB offset mismatch");
UNITYSDK_DIAG_POP
