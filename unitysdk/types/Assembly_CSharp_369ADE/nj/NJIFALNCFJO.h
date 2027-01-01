#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NJIFALNCFJO_CTOR_OFFSET UNITYSDK_OFFSET(0xCCA1630)
#define NJIFALNCFJO_OFCKIACAHCD_OFFSET UNITYSDK_OFFSET(0xCCA16B0)

namespace offsets {
struct NJIFALNCFJO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65141u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PLCHDIFCFJJ = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCA1630u;
    static constexpr ::std::uintptr_t kRva_OFCKIACAHCD = 0xCCA16B0u;
    static constexpr int kSlot_OFCKIACAHCD = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NJIFALNCFJO_TypeDefinitionIndex = 65141u;
#pragma pack(push, 1)
class NJIFALNCFJO : public ::Il2CppObject {
public:
    ::HEKOLPNJKHF* PLCHDIFCFJJ; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HEKOLPNJKHF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCA1630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HEKOLPNJKHF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJIFALNCFJO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HEKOLPNJKHF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJIFALNCFJO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OFCKIACAHCD = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::OINNEGOFKAA*, ::LOJIKMHLCBL*, const ::MethodInfo*);
    struct Hook_OFCKIACAHCD { static constexpr ::std::uintptr_t rva = 0xCCA16B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OFCKIACAHCD"; using Fn = Fn_OFCKIACAHCD; };
    ::RPG::AvatarSystem::IAvatar* OFCKIACAHCD(::RPG::AvatarSystem::IAvatar* a1, ::OINNEGOFKAA* a2, ::LOJIKMHLCBL* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJIFALNCFJO_OFCKIACAHCD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::OINNEGOFKAA*, ::LOJIKMHLCBL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJIFALNCFJO_OFCKIACAHCD_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::RPG::AvatarSystem::IAvatar* CallVirtual_OFCKIACAHCD(::RPG::AvatarSystem::IAvatar* a1, ::OINNEGOFKAA* a2, ::LOJIKMHLCBL* a3) {
        return ::unitysdk::invoke_virtual<::RPG::AvatarSystem::IAvatar*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NJIFALNCFJO) == 0x18, "NJIFALNCFJO size mismatch");
static_assert(offsetof(NJIFALNCFJO, PLCHDIFCFJJ) == 0x10, "NJIFALNCFJO.PLCHDIFCFJJ offset mismatch");
UNITYSDK_DIAG_POP
