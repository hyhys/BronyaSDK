#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ABLBFIGHCLE_CCTOR_OFFSET UNITYSDK_OFFSET(0xBAB3200)
#define ABLBFIGHCLE_JOKCJKOHIAJ_OFFSET UNITYSDK_OFFSET(0xBAB2E60)
#define ABLBFIGHCLE_MJEGFOMAOFH_OFFSET UNITYSDK_OFFSET(0xBAB3050)

namespace offsets {
struct ABLBFIGHCLE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64546u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_EEMPAAFDLAP = 0x1AC60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBAB3200u;
    static constexpr ::std::uintptr_t kRva_JOKCJKOHIAJ = 0xBAB2E60u;
    static constexpr ::std::uintptr_t kRva_MJEGFOMAOFH = 0xBAB3050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABLBFIGHCLE_TypeDefinitionIndex = 64546u;
#pragma pack(push, 1)
class ABLBFIGHCLE : public ::Il2CppObject {
public:
    using u_u_c = ::ABLBFIGHCLE__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::RPG::GameCore::SwordTrainingResultType, ::Il2CppObject*>** StaticGet_EEMPAAFDLAP() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::SwordTrainingResultType, ::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(ABLBFIGHCLE_TypeDefinitionIndex, 0x1AC60u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBAB3200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABLBFIGHCLE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABLBFIGHCLE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JOKCJKOHIAJ = ::FCCPECCFHLN* (*)(::RPG::GameCore::SwordTrainingResultType, const ::MethodInfo*);
    struct Hook_JOKCJKOHIAJ { static constexpr ::std::uintptr_t rva = 0xBAB2E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOKCJKOHIAJ"; using Fn = Fn_JOKCJKOHIAJ; };
    static ::FCCPECCFHLN* JOKCJKOHIAJ(::RPG::GameCore::SwordTrainingResultType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABLBFIGHCLE_JOKCJKOHIAJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FCCPECCFHLN* (*)(::RPG::GameCore::SwordTrainingResultType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABLBFIGHCLE_JOKCJKOHIAJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MJEGFOMAOFH = ::System::Boolean (*)(::RPG::GameCore::SwordTrainingResultType, ::GKPDKBNFDGM*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MJEGFOMAOFH { static constexpr ::std::uintptr_t rva = 0xBAB3050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJEGFOMAOFH"; using Fn = Fn_MJEGFOMAOFH; };
    static ::System::Boolean MJEGFOMAOFH(::RPG::GameCore::SwordTrainingResultType a1, ::GKPDKBNFDGM* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABLBFIGHCLE_MJEGFOMAOFH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::SwordTrainingResultType, ::GKPDKBNFDGM*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABLBFIGHCLE_MJEGFOMAOFH_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ABLBFIGHCLE) == 0x10, "ABLBFIGHCLE size mismatch");
UNITYSDK_DIAG_POP
