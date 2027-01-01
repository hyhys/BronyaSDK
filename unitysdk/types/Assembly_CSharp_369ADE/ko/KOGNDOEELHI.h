#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KOGNDOEELHI_CTOR_OFFSET UNITYSDK_OFFSET(0xC4FAD10)
#define KOGNDOEELHI_LMFPDGFALML_OFFSET UNITYSDK_OFFSET(0xC4FAE20)
#define KOGNDOEELHI_ODAOBOJBMMH_OFFSET UNITYSDK_OFFSET(0xC4FAFB0)

namespace offsets {
struct KOGNDOEELHI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84814u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CEFLLELKFOP = 0x10u;
    static constexpr ::std::size_t kField_LHFHFJBKJDK = 0x18u;
    static constexpr ::std::size_t kField_HJLKLEMKDNI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4FAD10u;
    static constexpr ::std::uintptr_t kRva_LMFPDGFALML = 0xC4FAE20u;
    static constexpr int kSlot_LMFPDGFALML = 4;
    static constexpr ::std::uintptr_t kRva_ODAOBOJBMMH = 0xC4FAFB0u;
    static constexpr int kSlot_ODAOBOJBMMH = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KOGNDOEELHI_TypeDefinitionIndex = 84814u;
#pragma pack(push, 1)
class KOGNDOEELHI : public ::Il2CppObject {
public:
    ::HNMIPBLIAJA* CEFLLELKFOP; // 0x10
    ::Il2CppDictionary<::Il2CppObject*, ::JACIBMLLOFE*>* LHFHFJBKJDK; // 0x18
    ::Il2CppDictionary<::Il2CppObject*, ::OCKFDCAINLB*>* HJLKLEMKDNI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HNMIPBLIAJA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4FAD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HNMIPBLIAJA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOGNDOEELHI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HNMIPBLIAJA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOGNDOEELHI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LMFPDGFALML = ::OCKFDCAINLB* (*)(void*, ::System::UInt32, ::RPG::Client::MechCraft::MechCraftPartType, const ::MethodInfo*);
    struct Hook_LMFPDGFALML { static constexpr ::std::uintptr_t rva = 0xC4FAE20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LMFPDGFALML"; using Fn = Fn_LMFPDGFALML; };
    ::OCKFDCAINLB* LMFPDGFALML(::System::UInt32 a1, ::RPG::Client::MechCraft::MechCraftPartType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOGNDOEELHI_LMFPDGFALML_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OCKFDCAINLB* (*)(void*, ::System::UInt32, ::RPG::Client::MechCraft::MechCraftPartType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOGNDOEELHI_LMFPDGFALML_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::OCKFDCAINLB* CallVirtual_LMFPDGFALML(::System::UInt32 a1, ::RPG::Client::MechCraft::MechCraftPartType a2) {
        return ::unitysdk::invoke_virtual<::OCKFDCAINLB*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_ODAOBOJBMMH = ::JACIBMLLOFE* (*)(void*, ::RPG::Client::MechCraft::MechCraftAttributeType, ::System::UInt32, ::RPG::Client::MechCraft::MechCraftPartType, const ::MethodInfo*);
    struct Hook_ODAOBOJBMMH { static constexpr ::std::uintptr_t rva = 0xC4FAFB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ODAOBOJBMMH"; using Fn = Fn_ODAOBOJBMMH; };
    ::JACIBMLLOFE* ODAOBOJBMMH(::RPG::Client::MechCraft::MechCraftAttributeType a1, ::System::UInt32 a2, ::RPG::Client::MechCraft::MechCraftPartType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOGNDOEELHI_ODAOBOJBMMH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JACIBMLLOFE* (*)(void*, ::RPG::Client::MechCraft::MechCraftAttributeType, ::System::UInt32, ::RPG::Client::MechCraft::MechCraftPartType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOGNDOEELHI_ODAOBOJBMMH_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::JACIBMLLOFE* CallVirtual_ODAOBOJBMMH(::RPG::Client::MechCraft::MechCraftAttributeType a1, ::System::UInt32 a2, ::RPG::Client::MechCraft::MechCraftPartType a3) {
        return ::unitysdk::invoke_virtual<::JACIBMLLOFE*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KOGNDOEELHI) == 0x28, "KOGNDOEELHI size mismatch");
static_assert(offsetof(KOGNDOEELHI, CEFLLELKFOP) == 0x10, "KOGNDOEELHI.CEFLLELKFOP offset mismatch");
static_assert(offsetof(KOGNDOEELHI, LHFHFJBKJDK) == 0x18, "KOGNDOEELHI.LHFHFJBKJDK offset mismatch");
static_assert(offsetof(KOGNDOEELHI, HJLKLEMKDNI) == 0x20, "KOGNDOEELHI.HJLKLEMKDNI offset mismatch");
UNITYSDK_DIAG_POP
