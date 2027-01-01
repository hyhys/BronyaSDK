#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OAAOCEHKKBK_FPHMPAEDFIP_OFFSET UNITYSDK_OFFSET(0xCDD90C0)
#define OAAOCEHKKBK_IHBKNDBBPPN_OFFSET UNITYSDK_OFFSET(0xCDD9700)
#define OAAOCEHKKBK_MHIPBMKDGDL_OFFSET UNITYSDK_OFFSET(0xCDD9580)
#define OAAOCEHKKBK_LNKGPIDCNIN_OFFSET UNITYSDK_OFFSET(0xCDD9850)
#define OAAOCEHKKBK_AJAPKBAEEOD_OFFSET UNITYSDK_OFFSET(0xCDD9AF0)

namespace offsets {
struct OAAOCEHKKBK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80124u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_FPHMPAEDFIP = 0xCDD90C0u;
    static constexpr ::std::uintptr_t kRva_IHBKNDBBPPN = 0xCDD9700u;
    static constexpr ::std::uintptr_t kRva_MHIPBMKDGDL = 0xCDD9580u;
    static constexpr ::std::uintptr_t kRva_LNKGPIDCNIN = 0xCDD9850u;
    static constexpr ::std::uintptr_t kRva_AJAPKBAEEOD = 0xCDD9AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OAAOCEHKKBK_TypeDefinitionIndex = 80124u;
#pragma pack(push, 1)
class OAAOCEHKKBK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_FPHMPAEDFIP = ::UnityEngine::GameObject* (*)(::KPCDEJGJHBK*, ::System::String*, const ::MethodInfo*);
    struct Hook_FPHMPAEDFIP { static constexpr ::std::uintptr_t rva = 0xCDD90C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPHMPAEDFIP"; using Fn = Fn_FPHMPAEDFIP; };
    static ::UnityEngine::GameObject* FPHMPAEDFIP(::KPCDEJGJHBK* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAAOCEHKKBK_FPHMPAEDFIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::KPCDEJGJHBK*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAAOCEHKKBK_FPHMPAEDFIP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IHBKNDBBPPN = ::System::Void (*)(::KPCDEJGJHBK*, const ::MethodInfo*);
    struct Hook_IHBKNDBBPPN { static constexpr ::std::uintptr_t rva = 0xCDD9700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHBKNDBBPPN"; using Fn = Fn_IHBKNDBBPPN; };
    static ::System::Void IHBKNDBBPPN(::KPCDEJGJHBK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAAOCEHKKBK_IHBKNDBBPPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::KPCDEJGJHBK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAAOCEHKKBK_IHBKNDBBPPN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_MHIPBMKDGDL = ::System::String* (*)(::KPCDEJGJHBK*, const ::MethodInfo*);
    struct Hook_MHIPBMKDGDL { static constexpr ::std::uintptr_t rva = 0xCDD9580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHIPBMKDGDL"; using Fn = Fn_MHIPBMKDGDL; };
    static ::System::String* MHIPBMKDGDL(::KPCDEJGJHBK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAAOCEHKKBK_MHIPBMKDGDL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::KPCDEJGJHBK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAAOCEHKKBK_MHIPBMKDGDL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LNKGPIDCNIN = ::RPG::GameCore::LittleGameEntityConfig* (*)(::KPCDEJGJHBK*, const ::MethodInfo*);
    struct Hook_LNKGPIDCNIN { static constexpr ::std::uintptr_t rva = 0xCDD9850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNKGPIDCNIN"; using Fn = Fn_LNKGPIDCNIN; };
    static ::RPG::GameCore::LittleGameEntityConfig* LNKGPIDCNIN(::KPCDEJGJHBK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAAOCEHKKBK_LNKGPIDCNIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LittleGameEntityConfig* (*)(::KPCDEJGJHBK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAAOCEHKKBK_LNKGPIDCNIN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AJAPKBAEEOD = ::System::Boolean (*)(::KPCDEJGJHBK*, const ::MethodInfo*);
    struct Hook_AJAPKBAEEOD { static constexpr ::std::uintptr_t rva = 0xCDD9AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJAPKBAEEOD"; using Fn = Fn_AJAPKBAEEOD; };
    static ::System::Boolean AJAPKBAEEOD(::KPCDEJGJHBK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAAOCEHKKBK_AJAPKBAEEOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::KPCDEJGJHBK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAAOCEHKKBK_AJAPKBAEEOD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OAAOCEHKKBK) == 0x10, "OAAOCEHKKBK size mismatch");
UNITYSDK_DIAG_POP
