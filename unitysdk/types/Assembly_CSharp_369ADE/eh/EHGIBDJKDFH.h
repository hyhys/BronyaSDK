#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define EHGIBDJKDFH_CTOR_OFFSET UNITYSDK_OFFSET(0x16E95D20)
#define EHGIBDJKDFH_IHJANGBNILI_OFFSET UNITYSDK_OFFSET(0x16E95AD0)
#define EHGIBDJKDFH_IAMCNOAAALI_OFFSET UNITYSDK_OFFSET(0x16E95BF0)
#define EHGIBDJKDFH_IAMCNOAAALI_OFFSET_2 UNITYSDK_OFFSET(0x16E95CB0)

namespace offsets {
struct EHGIBDJKDFH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74622u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16E95D20u;
    static constexpr ::std::uintptr_t kRva_IHJANGBNILI = 0x16E95AD0u;
    static constexpr ::std::uintptr_t kRva_IAMCNOAAALI = 0x16E95BF0u;
    static constexpr ::std::uintptr_t kRva_IAMCNOAAALI_2 = 0x16E95CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EHGIBDJKDFH_TypeDefinitionIndex = 74622u;
#pragma pack(push, 1)
class EHGIBDJKDFH : public ::FMPCODLIOLG {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16E95D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHGIBDJKDFH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHGIBDJKDFH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IHJANGBNILI = ::LEEEHNMHAAP* (*)(void*, ::GIPFFGFJCBF__GNHHMFGNOPA*, const ::MethodInfo*);
    struct Hook_IHJANGBNILI { static constexpr ::std::uintptr_t rva = 0x16E95AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHJANGBNILI"; using Fn = Fn_IHJANGBNILI; };
    ::LEEEHNMHAAP* IHJANGBNILI(::GIPFFGFJCBF__GNHHMFGNOPA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHGIBDJKDFH_IHJANGBNILI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LEEEHNMHAAP* (*)(void*, ::GIPFFGFJCBF__GNHHMFGNOPA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHGIBDJKDFH_IHJANGBNILI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IAMCNOAAALI = ::System::String* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IAMCNOAAALI { static constexpr ::std::uintptr_t rva = 0x16E95BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAMCNOAAALI"; using Fn = Fn_IAMCNOAAALI; };
    static ::System::String* IAMCNOAAALI(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHGIBDJKDFH_IAMCNOAAALI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHGIBDJKDFH_IAMCNOAAALI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IAMCNOAAALI_2 = ::System::String* (*)(::RPG::GameCore::CharacterHUDType, const ::MethodInfo*);
    struct Hook_IAMCNOAAALI_2 { static constexpr ::std::uintptr_t rva = 0x16E95CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAMCNOAAALI"; using Fn = Fn_IAMCNOAAALI_2; };
    static ::System::String* IAMCNOAAALI_2(::RPG::GameCore::CharacterHUDType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHGIBDJKDFH_IAMCNOAAALI_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::CharacterHUDType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHGIBDJKDFH_IAMCNOAAALI_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EHGIBDJKDFH) == 0x68, "EHGIBDJKDFH size mismatch");
UNITYSDK_DIAG_POP
