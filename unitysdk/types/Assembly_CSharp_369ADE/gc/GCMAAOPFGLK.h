#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hd/HDJIGMBHENE.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define GCMAAOPFGLK_CTOR_OFFSET UNITYSDK_OFFSET(0x17401B30)
#define GCMAAOPFGLK_GBNBNCJNLIM_OFFSET UNITYSDK_OFFSET(0x17401B50)
#define GCMAAOPFGLK_NPJGONHMEOD_OFFSET UNITYSDK_OFFSET(0x17401CF0)

namespace offsets {
struct GCMAAOPFGLK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63741u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17401B30u;
    static constexpr ::std::uintptr_t kRva_GBNBNCJNLIM = 0x17401B50u;
    static constexpr int kSlot_GBNBNCJNLIM = 6;
    static constexpr ::std::uintptr_t kRva_NPJGONHMEOD = 0x17401CF0u;
    static constexpr int kSlot_NPJGONHMEOD = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCMAAOPFGLK_TypeDefinitionIndex = 63741u;
#pragma pack(push, 1)
class GCMAAOPFGLK : public ::HDJIGMBHENE {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17401B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCMAAOPFGLK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCMAAOPFGLK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GBNBNCJNLIM = ::System::Void (*)(void*, ::RPG::Client::IGamePhase*, const ::MethodInfo*);
    struct Hook_GBNBNCJNLIM { static constexpr ::std::uintptr_t rva = 0x17401B50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GBNBNCJNLIM"; using Fn = Fn_GBNBNCJNLIM; };
    ::System::Void GBNBNCJNLIM(::RPG::Client::IGamePhase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCMAAOPFGLK_GBNBNCJNLIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IGamePhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCMAAOPFGLK_GBNBNCJNLIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GBNBNCJNLIM(::RPG::Client::IGamePhase* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_NPJGONHMEOD = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_NPJGONHMEOD { static constexpr ::std::uintptr_t rva = 0x17401CF0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "NPJGONHMEOD"; using Fn = Fn_NPJGONHMEOD; };
    ::RPG::Client::TextID NPJGONHMEOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCMAAOPFGLK_NPJGONHMEOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCMAAOPFGLK_NPJGONHMEOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_NPJGONHMEOD() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCMAAOPFGLK) == 0x20, "GCMAAOPFGLK size mismatch");
UNITYSDK_DIAG_POP
