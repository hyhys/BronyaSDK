#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DLKHNPDOOIC_CTOR_OFFSET UNITYSDK_OFFSET(0x11677AB0)
#define DLKHNPDOOIC_DPGLDMBLBIL_OFFSET UNITYSDK_OFFSET(0x11677AC0)
#define DLKHNPDOOIC_NEDOKDOGAAO_OFFSET UNITYSDK_OFFSET(0x11677BB0)
#define DLKHNPDOOIC_BNLBKCICNHE_OFFSET UNITYSDK_OFFSET(0x11677CB0)

namespace offsets {
struct DLKHNPDOOIC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84342u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKPFLNKEHCN = 0x10u;
    static constexpr ::std::size_t kField_JIFFPCDGGID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11677AB0u;
    static constexpr ::std::uintptr_t kRva_DPGLDMBLBIL = 0x11677AC0u;
    static constexpr ::std::uintptr_t kRva_NEDOKDOGAAO = 0x11677BB0u;
    static constexpr ::std::uintptr_t kRva_BNLBKCICNHE = 0x11677CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLKHNPDOOIC_TypeDefinitionIndex = 84342u;
#pragma pack(push, 1)
class DLKHNPDOOIC : public ::Il2CppObject {
public:
    ::GHGAFIIFPEC* FKPFLNKEHCN; // 0x10
    ::FNHHCDAKILF* JIFFPCDGGID; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GHGAFIIFPEC*, ::FNHHCDAKILF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11677AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GHGAFIIFPEC* a1, ::FNHHCDAKILF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLKHNPDOOIC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHGAFIIFPEC*, ::FNHHCDAKILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLKHNPDOOIC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DPGLDMBLBIL = ::RPG::Client::MechCraft::ViewModel::MechCraftObtainMechatronViewModel* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DPGLDMBLBIL { static constexpr ::std::uintptr_t rva = 0x11677AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPGLDMBLBIL"; using Fn = Fn_DPGLDMBLBIL; };
    ::RPG::Client::MechCraft::ViewModel::MechCraftObtainMechatronViewModel* DPGLDMBLBIL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLKHNPDOOIC_DPGLDMBLBIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::ViewModel::MechCraftObtainMechatronViewModel* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLKHNPDOOIC_DPGLDMBLBIL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NEDOKDOGAAO = ::RPG::Client::MechCraft::ViewModel::MechCraftObtainMechatronUI3DViewModel* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NEDOKDOGAAO { static constexpr ::std::uintptr_t rva = 0x11677BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEDOKDOGAAO"; using Fn = Fn_NEDOKDOGAAO; };
    ::RPG::Client::MechCraft::ViewModel::MechCraftObtainMechatronUI3DViewModel* NEDOKDOGAAO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLKHNPDOOIC_NEDOKDOGAAO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::ViewModel::MechCraftObtainMechatronUI3DViewModel* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLKHNPDOOIC_NEDOKDOGAAO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BNLBKCICNHE = ::Il2CppList<::OPPEGLOCAGH__OKEJEAEMPGM>* (*)(void*, ::APJDGABPDGH*, const ::MethodInfo*);
    struct Hook_BNLBKCICNHE { static constexpr ::std::uintptr_t rva = 0x11677CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNLBKCICNHE"; using Fn = Fn_BNLBKCICNHE; };
    ::Il2CppList<::OPPEGLOCAGH__OKEJEAEMPGM>* BNLBKCICNHE(::APJDGABPDGH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLKHNPDOOIC_BNLBKCICNHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::OPPEGLOCAGH__OKEJEAEMPGM>* (*)(void*, ::APJDGABPDGH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLKHNPDOOIC_BNLBKCICNHE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLKHNPDOOIC) == 0x20, "DLKHNPDOOIC size mismatch");
static_assert(offsetof(DLKHNPDOOIC, FKPFLNKEHCN) == 0x10, "DLKHNPDOOIC.FKPFLNKEHCN offset mismatch");
static_assert(offsetof(DLKHNPDOOIC, JIFFPCDGGID) == 0x18, "DLKHNPDOOIC.JIFFPCDGGID offset mismatch");
UNITYSDK_DIAG_POP
