#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/na/NADABFJHEHM.h"

#define NKNHLLEFDOM_CTOR_OFFSET UNITYSDK_OFFSET(0xCCD24D0)
#define NKNHLLEFDOM_MNFDJHCGKNE_OFFSET UNITYSDK_OFFSET(0xCCD24E0)

namespace offsets {
struct NKNHLLEFDOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64983u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCD24D0u;
    static constexpr ::std::uintptr_t kRva_MNFDJHCGKNE = 0xCCD24E0u;
    static constexpr int kSlot_MNFDJHCGKNE = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NKNHLLEFDOM_TypeDefinitionIndex = 64983u;
#pragma pack(push, 1)
class NKNHLLEFDOM : public ::NADABFJHEHM {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::AnniversaryCollectionPanelData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCD24D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::AnniversaryCollectionPanelData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKNHLLEFDOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AnniversaryCollectionPanelData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKNHLLEFDOM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MNFDJHCGKNE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MNFDJHCGKNE { static constexpr ::std::uintptr_t rva = 0xCCD24E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MNFDJHCGKNE"; using Fn = Fn_MNFDJHCGKNE; };
    ::System::Boolean MNFDJHCGKNE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKNHLLEFDOM_MNFDJHCGKNE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKNHLLEFDOM_MNFDJHCGKNE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MNFDJHCGKNE() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NKNHLLEFDOM) == 0x18, "NKNHLLEFDOM size mismatch");
UNITYSDK_DIAG_POP
