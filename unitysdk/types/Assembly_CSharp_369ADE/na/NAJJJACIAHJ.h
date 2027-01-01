#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lm/LMINKLCAGBL.h"

#define NAJJJACIAHJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCAC5520)
#define NAJJJACIAHJ_EKDHPFKAJAO_OFFSET UNITYSDK_OFFSET(0xCAC5490)
#define NAJJJACIAHJ_KLHLHFDKGNI_OFFSET UNITYSDK_OFFSET(0xCAC54E0)

namespace offsets {
struct NAJJJACIAHJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82673u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAC5520u;
    static constexpr ::std::uintptr_t kRva_EKDHPFKAJAO = 0xCAC5490u;
    static constexpr int kSlot_EKDHPFKAJAO = 5;
    static constexpr ::std::uintptr_t kRva_KLHLHFDKGNI = 0xCAC54E0u;
    static constexpr int kSlot_KLHLHFDKGNI = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NAJJJACIAHJ_TypeDefinitionIndex = 82673u;
#pragma pack(push, 1)
class NAJJJACIAHJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAC5520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAJJJACIAHJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAJJJACIAHJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EKDHPFKAJAO = ::System::Void (*)(void*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineTerminationReason, const ::MethodInfo*);
    struct Hook_EKDHPFKAJAO { static constexpr ::std::uintptr_t rva = 0xCAC5490u; static constexpr int slot = 5; static constexpr ::std::string_view name = "EKDHPFKAJAO"; using Fn = Fn_EKDHPFKAJAO; };
    ::System::Void EKDHPFKAJAO(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineTerminationReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAJJJACIAHJ_EKDHPFKAJAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineTerminationReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAJJJACIAHJ_EKDHPFKAJAO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EKDHPFKAJAO(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineTerminationReason a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_KLHLHFDKGNI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KLHLHFDKGNI { static constexpr ::std::uintptr_t rva = 0xCAC54E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KLHLHFDKGNI"; using Fn = Fn_KLHLHFDKGNI; };
    ::System::Boolean KLHLHFDKGNI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAJJJACIAHJ_KLHLHFDKGNI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAJJJACIAHJ_KLHLHFDKGNI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KLHLHFDKGNI() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NAJJJACIAHJ) == 0x10, "NAJJJACIAHJ size mismatch");
UNITYSDK_DIAG_POP
