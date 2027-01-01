#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IPJNOKFHMHD_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6AA780)
#define IPJNOKFHMHD_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1E6AA790)
#define IPJNOKFHMHD_GOHDAEMDKKA_OFFSET UNITYSDK_OFFSET(0x1E6AA7D0)
#define IPJNOKFHMHD_JAFKLIEFNFJ_OFFSET UNITYSDK_OFFSET(0x1E6AA880)

namespace offsets {
struct IPJNOKFHMHD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38445u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6AA780u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x1E6AA790u;
    static constexpr int kSlot_Initialize = 4;
    static constexpr ::std::uintptr_t kRva_GOHDAEMDKKA = 0x1E6AA7D0u;
    static constexpr ::std::uintptr_t kRva_JAFKLIEFNFJ = 0x1E6AA880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPJNOKFHMHD_TypeDefinitionIndex = 38445u;
#pragma pack(push, 1)
class IPJNOKFHMHD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6AA780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPJNOKFHMHD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPJNOKFHMHD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x1E6AA790u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPJNOKFHMHD_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPJNOKFHMHD_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GOHDAEMDKKA = ::System::Void (*)(void*, ::System::String*, ::RPG::Client::LittleGameShare::FightServerLogLevel, ::RPG::LogTag, const ::MethodInfo*);
    struct Hook_GOHDAEMDKKA { static constexpr ::std::uintptr_t rva = 0x1E6AA7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOHDAEMDKKA"; using Fn = Fn_GOHDAEMDKKA; };
    ::System::Void GOHDAEMDKKA(::System::String* a1, ::RPG::Client::LittleGameShare::FightServerLogLevel a2, ::RPG::LogTag a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPJNOKFHMHD_GOHDAEMDKKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::Client::LittleGameShare::FightServerLogLevel, ::RPG::LogTag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPJNOKFHMHD_GOHDAEMDKKA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JAFKLIEFNFJ = ::System::Void (*)(::System::String*, ::RPG::Client::LittleGameShare::FightServerLogLevel, ::RPG::LogTag, const ::MethodInfo*);
    struct Hook_JAFKLIEFNFJ { static constexpr ::std::uintptr_t rva = 0x1E6AA880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAFKLIEFNFJ"; using Fn = Fn_JAFKLIEFNFJ; };
    static ::System::Void JAFKLIEFNFJ(::System::String* a1, ::RPG::Client::LittleGameShare::FightServerLogLevel a2, ::RPG::LogTag a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPJNOKFHMHD_JAFKLIEFNFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::RPG::Client::LittleGameShare::FightServerLogLevel, ::RPG::LogTag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPJNOKFHMHD_JAFKLIEFNFJ_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPJNOKFHMHD) == 0x10, "IPJNOKFHMHD size mismatch");
UNITYSDK_DIAG_POP
