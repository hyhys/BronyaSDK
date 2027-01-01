#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightGameModifier.h"

#define PBDDKFAJPAH_CTOR_OFFSET UNITYSDK_OFFSET(0xD0F30B0)
#define PBDDKFAJPAH_JHHANIFBDPM_OFFSET UNITYSDK_OFFSET(0xD0F30C0)
#define PBDDKFAJPAH_UPDATE_OFFSET UNITYSDK_OFFSET(0xD0F3160)

namespace offsets {
struct PBDDKFAJPAH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67810u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0F30B0u;
    static constexpr ::std::uintptr_t kRva_JHHANIFBDPM = 0xD0F30C0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xD0F3160u;
    static constexpr int kSlot_Update = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PBDDKFAJPAH_TypeDefinitionIndex = 67810u;
#pragma pack(push, 1)
class PBDDKFAJPAH : public ::RPG::Client::GridFightGameModifier {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0F30B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBDDKFAJPAH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBDDKFAJPAH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JHHANIFBDPM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_JHHANIFBDPM { static constexpr ::std::uintptr_t rva = 0xD0F30C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHHANIFBDPM"; using Fn = Fn_JHHANIFBDPM; };
    ::System::UInt32 JHHANIFBDPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBDDKFAJPAH_JHHANIFBDPM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBDDKFAJPAH_JHHANIFBDPM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xD0F3160u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBDDKFAJPAH_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBDDKFAJPAH_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::NJKFOJJDGGG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PBDDKFAJPAH) == 0x28, "PBDDKFAJPAH size mismatch");
UNITYSDK_DIAG_POP
