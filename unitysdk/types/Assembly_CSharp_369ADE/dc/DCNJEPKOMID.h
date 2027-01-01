#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define DCNJEPKOMID_CTOR_OFFSET UNITYSDK_OFFSET(0xF876140)
#define DCNJEPKOMID_DGJFBMGGALA_OFFSET UNITYSDK_OFFSET(0xF875F10)
#define DCNJEPKOMID_PKCAMAJNJDN_OFFSET UNITYSDK_OFFSET(0xF875FB0)

namespace offsets {
struct DCNJEPKOMID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87387u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF876140u;
    static constexpr ::std::uintptr_t kRva_DGJFBMGGALA = 0xF875F10u;
    static constexpr int kSlot_DGJFBMGGALA = 4;
    static constexpr ::std::uintptr_t kRva_PKCAMAJNJDN = 0xF875FB0u;
    static constexpr int kSlot_PKCAMAJNJDN = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCNJEPKOMID_TypeDefinitionIndex = 87387u;
#pragma pack(push, 1)
class DCNJEPKOMID : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF876140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCNJEPKOMID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCNJEPKOMID_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DGJFBMGGALA = ::RPG::Client::B51Racing::B51RacingPauseDialogViewModel* (*)(void*, ::HIJPIJFOOCN*, const ::MethodInfo*);
    struct Hook_DGJFBMGGALA { static constexpr ::std::uintptr_t rva = 0xF875F10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DGJFBMGGALA"; using Fn = Fn_DGJFBMGGALA; };
    ::RPG::Client::B51Racing::B51RacingPauseDialogViewModel* DGJFBMGGALA(::HIJPIJFOOCN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCNJEPKOMID_DGJFBMGGALA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::B51Racing::B51RacingPauseDialogViewModel* (*)(void*, ::HIJPIJFOOCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCNJEPKOMID_DGJFBMGGALA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::B51Racing::B51RacingPauseDialogViewModel* CallVirtual_DGJFBMGGALA(::HIJPIJFOOCN* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::B51Racing::B51RacingPauseDialogViewModel*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_PKCAMAJNJDN = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_PKCAMAJNJDN { static constexpr ::std::uintptr_t rva = 0xF875FB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PKCAMAJNJDN"; using Fn = Fn_PKCAMAJNJDN; };
    ::RPG::Client::TextID PKCAMAJNJDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCNJEPKOMID_PKCAMAJNJDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCNJEPKOMID_PKCAMAJNJDN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_PKCAMAJNJDN() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DCNJEPKOMID) == 0x10, "DCNJEPKOMID size mismatch");
UNITYSDK_DIAG_POP
