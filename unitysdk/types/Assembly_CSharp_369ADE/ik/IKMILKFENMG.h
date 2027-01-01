#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ee/EEBDFMJEMBM.h"

#define IKMILKFENMG_CTOR_OFFSET UNITYSDK_OFFSET(0xBE42930)
#define IKMILKFENMG_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBE428B0)
#define IKMILKFENMG_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0xBE42940)

namespace offsets {
struct IKMILKFENMG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83965u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE42930u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xBE428B0u;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0xBE42940u;
    static constexpr int kSlot_HKKFFCBJOKM = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKMILKFENMG_TypeDefinitionIndex = 83965u;
#pragma pack(push, 1)
class IKMILKFENMG : public ::EEBDFMJEMBM {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE42930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKMILKFENMG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKMILKFENMG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::IKMILKFENMG* (*)(::Il2CppList<::RPG::Client::PixAir::PixAirEquipItemChangeInfo*>*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xBE428B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::IKMILKFENMG* BPLPBPMEODA(::Il2CppList<::RPG::Client::PixAir::PixAirEquipItemChangeInfo*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKMILKFENMG_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IKMILKFENMG* (*)(::Il2CppList<::RPG::Client::PixAir::PixAirEquipItemChangeInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKMILKFENMG_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0xBE42940u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKMILKFENMG_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKMILKFENMG_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HKKFFCBJOKM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKMILKFENMG) == 0x18, "IKMILKFENMG size mismatch");
UNITYSDK_DIAG_POP
