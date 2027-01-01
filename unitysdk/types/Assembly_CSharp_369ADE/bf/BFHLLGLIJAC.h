#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BFHLLGLIJAC_LHLALAKKKKJ_OFFSET UNITYSDK_OFFSET(0xBF0EBD0)
#define BFHLLGLIJAC_OCHBPHJEPAM_OFFSET UNITYSDK_OFFSET(0xBF0EFE0)
#define BFHLLGLIJAC_FLFMJGDNBOG_OFFSET UNITYSDK_OFFSET(0xBF0EDA0)

namespace offsets {
struct BFHLLGLIJAC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66141u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_LHLALAKKKKJ = 0xBF0EBD0u;
    static constexpr ::std::uintptr_t kRva_OCHBPHJEPAM = 0xBF0EFE0u;
    static constexpr ::std::uintptr_t kRva_FLFMJGDNBOG = 0xBF0EDA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BFHLLGLIJAC_TypeDefinitionIndex = 66141u;
#pragma pack(push, 1)
class BFHLLGLIJAC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_LHLALAKKKKJ = ::RPG::Client::IChooseDeliveryEntry* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_LHLALAKKKKJ { static constexpr ::std::uintptr_t rva = 0xBF0EBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHLALAKKKKJ"; using Fn = Fn_LHLALAKKKKJ; };
    static ::RPG::Client::IChooseDeliveryEntry* LHLALAKKKKJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFHLLGLIJAC_LHLALAKKKKJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IChooseDeliveryEntry* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFHLLGLIJAC_LHLALAKKKKJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OCHBPHJEPAM = ::RPG::Client::ChooseDeliveryToastConfig* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_OCHBPHJEPAM { static constexpr ::std::uintptr_t rva = 0xBF0EFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCHBPHJEPAM"; using Fn = Fn_OCHBPHJEPAM; };
    static ::RPG::Client::ChooseDeliveryToastConfig* OCHBPHJEPAM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFHLLGLIJAC_OCHBPHJEPAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChooseDeliveryToastConfig* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFHLLGLIJAC_OCHBPHJEPAM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FLFMJGDNBOG = ::Il2CppList<::RPG::Client::ChooseDeliveryGroup*>* (*)(::RPG::GameCore::ChooseDeliveryRow*, const ::MethodInfo*);
    struct Hook_FLFMJGDNBOG { static constexpr ::std::uintptr_t rva = 0xBF0EDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLFMJGDNBOG"; using Fn = Fn_FLFMJGDNBOG; };
    static ::Il2CppList<::RPG::Client::ChooseDeliveryGroup*>* FLFMJGDNBOG(::RPG::GameCore::ChooseDeliveryRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFHLLGLIJAC_FLFMJGDNBOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChooseDeliveryGroup*>* (*)(::RPG::GameCore::ChooseDeliveryRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFHLLGLIJAC_FLFMJGDNBOG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BFHLLGLIJAC) == 0x10, "BFHLLGLIJAC size mismatch");
UNITYSDK_DIAG_POP
