#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MCONDNIAFFN_CTOR_OFFSET UNITYSDK_OFFSET(0xC8B7F40)
#define MCONDNIAFFN_BOCGLLIDPDD_OFFSET UNITYSDK_OFFSET(0xC8B82B0)

namespace offsets {
struct MCONDNIAFFN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85818u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDFFNPHOJNM = 0x10u;
    static constexpr ::std::size_t kField_HBKGGMEEPDC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8B7F40u;
    static constexpr ::std::uintptr_t kRva_BOCGLLIDPDD = 0xC8B82B0u;
    static constexpr int kSlot_BOCGLLIDPDD = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MCONDNIAFFN_TypeDefinitionIndex = 85818u;
#pragma pack(push, 1)
class MCONDNIAFFN : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::Il2CppObject*, ::Il2CppObject*>* DDFFNPHOJNM; // 0x10
    ::Il2CppDictionary<::Il2CppObject*, ::Il2CppObject*>* HBKGGMEEPDC; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8B7F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCONDNIAFFN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCONDNIAFFN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BOCGLLIDPDD = ::System::Void (*)(void*, ::RPG::GameCore::FateRinHouguOwnerType, ::RPG::GameCore::FateRinDeckRecommendTiming, ::Il2CppObject**, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_BOCGLLIDPDD { static constexpr ::std::uintptr_t rva = 0xC8B82B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BOCGLLIDPDD"; using Fn = Fn_BOCGLLIDPDD; };
    ::System::Void BOCGLLIDPDD(::RPG::GameCore::FateRinHouguOwnerType a1, ::RPG::GameCore::FateRinDeckRecommendTiming a2, ::Il2CppObject** a3, ::Il2CppObject** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCONDNIAFFN_BOCGLLIDPDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FateRinHouguOwnerType, ::RPG::GameCore::FateRinDeckRecommendTiming, ::Il2CppObject**, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCONDNIAFFN_BOCGLLIDPDD_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_BOCGLLIDPDD(::RPG::GameCore::FateRinHouguOwnerType a1, ::RPG::GameCore::FateRinDeckRecommendTiming a2, ::Il2CppObject** a3, ::Il2CppObject** a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MCONDNIAFFN) == 0x20, "MCONDNIAFFN size mismatch");
static_assert(offsetof(MCONDNIAFFN, DDFFNPHOJNM) == 0x10, "MCONDNIAFFN.DDFFNPHOJNM offset mismatch");
static_assert(offsetof(MCONDNIAFFN, HBKGGMEEPDC) == 0x18, "MCONDNIAFFN.HBKGGMEEPDC offset mismatch");
UNITYSDK_DIAG_POP
