#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ad/ADILGMDJEJF.h"

#define JAJBDGJMAGK_CTOR_OFFSET UNITYSDK_OFFSET(0xBF60D80)
#define JAJBDGJMAGK_KFHCMJCFINH_OFFSET UNITYSDK_OFFSET(0xBF60D90)

namespace offsets {
struct JAJBDGJMAGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59232u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF60D80u;
    static constexpr ::std::uintptr_t kRva_KFHCMJCFINH = 0xBF60D90u;
    static constexpr int kSlot_KFHCMJCFINH = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JAJBDGJMAGK_TypeDefinitionIndex = 59232u;
#pragma pack(push, 1)
class JAJBDGJMAGK : public ::ADILGMDJEJF {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::AvatarDataComponent*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF60D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::AvatarDataComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAJBDGJMAGK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarDataComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAJBDGJMAGK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFHCMJCFINH = ::RPG::GameCore::AvatarCreateType (*)(void*, const ::MethodInfo*);
    struct Hook_KFHCMJCFINH { static constexpr ::std::uintptr_t rva = 0xBF60D90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KFHCMJCFINH"; using Fn = Fn_KFHCMJCFINH; };
    ::RPG::GameCore::AvatarCreateType KFHCMJCFINH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAJBDGJMAGK_KFHCMJCFINH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarCreateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAJBDGJMAGK_KFHCMJCFINH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AvatarCreateType CallVirtual_KFHCMJCFINH() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AvatarCreateType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JAJBDGJMAGK) == 0x18, "JAJBDGJMAGK size mismatch");
UNITYSDK_DIAG_POP
