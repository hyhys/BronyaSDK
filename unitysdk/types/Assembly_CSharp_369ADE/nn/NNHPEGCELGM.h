#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/di/DIFEEJPHMJC.h"

#define NNHPEGCELGM_CTOR_OFFSET UNITYSDK_OFFSET(0xCD4F910)
#define NNHPEGCELGM_HNNPNJJKJIP_OFFSET UNITYSDK_OFFSET(0xCD4F160)
#define NNHPEGCELGM_KOKHDJKCOCC_OFFSET UNITYSDK_OFFSET(0xCD4F7D0)
#define NNHPEGCELGM_ODPAPLIIDDD_OFFSET UNITYSDK_OFFSET(0xCD4F890)
#define NNHPEGCELGM_AIHGDHAKNML_OFFSET UNITYSDK_OFFSET(0xCD4F480)

namespace offsets {
struct NNHPEGCELGM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59546u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_MAHJGKFIJNM = 0x445B0u;
    static constexpr ::std::uint32_t kStatic_PFCDNDJGGMB = 0x445B8u;
    static constexpr ::std::uint32_t kStatic_KLFMBIKGOHO = 0x445C0u;
    static constexpr ::std::uint32_t kStatic_DLHHMLOCKIL = 0x445C8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD4F910u;
    static constexpr ::std::uintptr_t kRva_HNNPNJJKJIP = 0xCD4F160u;
    static constexpr ::std::uintptr_t kRva_KOKHDJKCOCC = 0xCD4F7D0u;
    static constexpr ::std::uintptr_t kRva_ODPAPLIIDDD = 0xCD4F890u;
    static constexpr ::std::uintptr_t kRva_AIHGDHAKNML = 0xCD4F480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NNHPEGCELGM_TypeDefinitionIndex = 59546u;
#pragma pack(push, 1)
class NNHPEGCELGM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::ResidentPossessionConfig** StaticGet_MAHJGKFIJNM() noexcept {
        return reinterpret_cast<::RPG::GameCore::ResidentPossessionConfig**>(::Il2CppClass::GetStaticFieldFromIndex(NNHPEGCELGM_TypeDefinitionIndex, 0x445B0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_PFCDNDJGGMB() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(NNHPEGCELGM_TypeDefinitionIndex, 0x445B8u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_KLFMBIKGOHO() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(NNHPEGCELGM_TypeDefinitionIndex, 0x445C0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_DLHHMLOCKIL() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NNHPEGCELGM_TypeDefinitionIndex, 0x445C8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD4F910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNHPEGCELGM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNHPEGCELGM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HNNPNJJKJIP = ::DIFEEJPHMJC (*)(::System::String*, const ::MethodInfo*);
    struct Hook_HNNPNJJKJIP { static constexpr ::std::uintptr_t rva = 0xCD4F160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNNPNJJKJIP"; using Fn = Fn_HNNPNJJKJIP; };
    static ::DIFEEJPHMJC HNNPNJJKJIP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNHPEGCELGM_HNNPNJJKJIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::DIFEEJPHMJC (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNHPEGCELGM_HNNPNJJKJIP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KOKHDJKCOCC = ::Il2CppArray<::RPG::GameCore::ResidentPossessionInfo*>* (*)(::DIFEEJPHMJC, const ::MethodInfo*);
    struct Hook_KOKHDJKCOCC { static constexpr ::std::uintptr_t rva = 0xCD4F7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOKHDJKCOCC"; using Fn = Fn_KOKHDJKCOCC; };
    static ::Il2CppArray<::RPG::GameCore::ResidentPossessionInfo*>* KOKHDJKCOCC(::DIFEEJPHMJC a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNHPEGCELGM_KOKHDJKCOCC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::ResidentPossessionInfo*>* (*)(::DIFEEJPHMJC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNHPEGCELGM_KOKHDJKCOCC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ODPAPLIIDDD = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ODPAPLIIDDD { static constexpr ::std::uintptr_t rva = 0xCD4F890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODPAPLIIDDD"; using Fn = Fn_ODPAPLIIDDD; };
    static ::System::Void ODPAPLIIDDD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNHPEGCELGM_ODPAPLIIDDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNHPEGCELGM_ODPAPLIIDDD_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_AIHGDHAKNML = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_AIHGDHAKNML { static constexpr ::std::uintptr_t rva = 0xCD4F480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIHGDHAKNML"; using Fn = Fn_AIHGDHAKNML; };
    static ::System::Void AIHGDHAKNML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNHPEGCELGM_AIHGDHAKNML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNHPEGCELGM_AIHGDHAKNML_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NNHPEGCELGM) == 0x10, "NNHPEGCELGM size mismatch");
UNITYSDK_DIAG_POP
