#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FODDPICLKHI_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5EA210)
#define FODDPICLKHI_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1E5EA170)
#define FODDPICLKHI_IMBNGHDBDLJ_OFFSET UNITYSDK_OFFSET(0x1E5EA240)

namespace offsets {
struct FODDPICLKHI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39021u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5EA210u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1E5EA170u;
    static constexpr ::std::uintptr_t kRva_IMBNGHDBDLJ = 0x1E5EA240u;
    static constexpr int kSlot_IMBNGHDBDLJ = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FODDPICLKHI_TypeDefinitionIndex = 39021u;
#pragma pack(push, 1)
class FODDPICLKHI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::CakeRaceTopRankedCatSelectorConfig*, ::PBGNKMMDBGD*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5EA210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::RPG::GameCore::CakeRaceTopRankedCatSelectorConfig* a2, ::PBGNKMMDBGD* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FODDPICLKHI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::CakeRaceTopRankedCatSelectorConfig*, ::PBGNKMMDBGD*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FODDPICLKHI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::FODDPICLKHI* (*)(::System::Int32, ::RPG::GameCore::CakeRaceTopRankedCatSelectorConfig*, ::PBGNKMMDBGD*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1E5EA170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::FODDPICLKHI* BPLPBPMEODA(::System::Int32 a1, ::RPG::GameCore::CakeRaceTopRankedCatSelectorConfig* a2, ::PBGNKMMDBGD* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FODDPICLKHI_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FODDPICLKHI* (*)(::System::Int32, ::RPG::GameCore::CakeRaceTopRankedCatSelectorConfig*, ::PBGNKMMDBGD*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FODDPICLKHI_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IMBNGHDBDLJ = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IMBNGHDBDLJ { static constexpr ::std::uintptr_t rva = 0x1E5EA240u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IMBNGHDBDLJ"; using Fn = Fn_IMBNGHDBDLJ; };
    ::Il2CppObject* IMBNGHDBDLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FODDPICLKHI_IMBNGHDBDLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FODDPICLKHI_IMBNGHDBDLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_IMBNGHDBDLJ() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
