#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define CGINBJLGGEO_CTOR_OFFSET UNITYSDK_OFFSET(0xE02A780)
#define CGINBJLGGEO_AFIFMGOAMHF_OFFSET UNITYSDK_OFFSET(0xE02A680)

namespace offsets {
struct CGINBJLGGEO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85759u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE02A780u;
    static constexpr ::std::uintptr_t kRva_AFIFMGOAMHF = 0xE02A680u;
    static constexpr int kSlot_AFIFMGOAMHF = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CGINBJLGGEO_TypeDefinitionIndex = 85759u;
#pragma pack(push, 1)
class CGINBJLGGEO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE02A780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGINBJLGGEO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGINBJLGGEO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AFIFMGOAMHF = ::System::String* (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_AFIFMGOAMHF { static constexpr ::std::uintptr_t rva = 0xE02A680u; static constexpr int slot = 4; static constexpr ::std::string_view name = "AFIFMGOAMHF"; using Fn = Fn_AFIFMGOAMHF; };
    ::System::String* AFIFMGOAMHF(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGINBJLGGEO_AFIFMGOAMHF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGINBJLGGEO_AFIFMGOAMHF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_AFIFMGOAMHF(::RPG::Client::TextID a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CGINBJLGGEO) == 0x10, "CGINBJLGGEO size mismatch");
UNITYSDK_DIAG_POP
