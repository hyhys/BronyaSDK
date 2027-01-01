#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CECPDHFNNEK_CCTOR_OFFSET UNITYSDK_OFFSET(0xDB08A20)
#define CECPDHFNNEK_OLCCEBLHJIL_OFFSET UNITYSDK_OFFSET(0xDB07A70)
#define CECPDHFNNEK_CCBFNJAFFHK_OFFSET UNITYSDK_OFFSET(0xDB07AF0)
#define CECPDHFNNEK_CCBFNJAFFHK_OFFSET_2 UNITYSDK_OFFSET(0xDB07D30)
#define CECPDHFNNEK_MBHGFCLIKNN_OFFSET UNITYSDK_OFFSET(0xDB07C50)
#define CECPDHFNNEK_JHEJDLCNJLK_OFFSET UNITYSDK_OFFSET(0xDB07E70)
#define CECPDHFNNEK_EKLLFAKEINA_OFFSET UNITYSDK_OFFSET(0xDB087A0)

namespace offsets {
struct CECPDHFNNEK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72697u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_ENDEJHONDDA = 0x216B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDB08A20u;
    static constexpr ::std::uintptr_t kRva_OLCCEBLHJIL = 0xDB07A70u;
    static constexpr ::std::uintptr_t kRva_CCBFNJAFFHK = 0xDB07AF0u;
    static constexpr ::std::uintptr_t kRva_CCBFNJAFFHK_2 = 0xDB07D30u;
    static constexpr ::std::uintptr_t kRva_MBHGFCLIKNN = 0xDB07C50u;
    static constexpr ::std::uintptr_t kRva_JHEJDLCNJLK = 0xDB07E70u;
    static constexpr ::std::uintptr_t kRva_EKLLFAKEINA = 0xDB087A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CECPDHFNNEK_TypeDefinitionIndex = 72697u;
#pragma pack(push, 1)
class CECPDHFNNEK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::RPG::CustomRP::VCMask>** StaticGet_ENDEJHONDDA() noexcept {
        return reinterpret_cast<::Il2CppArray<::RPG::CustomRP::VCMask>**>(::Il2CppClass::GetStaticFieldFromIndex(CECPDHFNNEK_TypeDefinitionIndex, 0x216B0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDB08A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CECPDHFNNEK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CECPDHFNNEK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OLCCEBLHJIL = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_OLCCEBLHJIL { static constexpr ::std::uintptr_t rva = 0xDB07A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLCCEBLHJIL"; using Fn = Fn_OLCCEBLHJIL; };
    static ::System::Int32 OLCCEBLHJIL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CECPDHFNNEK_OLCCEBLHJIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CECPDHFNNEK_OLCCEBLHJIL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CCBFNJAFFHK = ::CJOJDEPDCBK* (*)(::RPG::GameCore::CRPVirtualCameraConfig*, ::RPG::GameCore::GameEntityList*, ::RPG::GameCore::GameEntityList*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CCBFNJAFFHK { static constexpr ::std::uintptr_t rva = 0xDB07AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCBFNJAFFHK"; using Fn = Fn_CCBFNJAFFHK; };
    static ::CJOJDEPDCBK* CCBFNJAFFHK(::RPG::GameCore::CRPVirtualCameraConfig* a1, ::RPG::GameCore::GameEntityList* a2, ::RPG::GameCore::GameEntityList* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CECPDHFNNEK_CCBFNJAFFHK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CJOJDEPDCBK* (*)(::RPG::GameCore::CRPVirtualCameraConfig*, ::RPG::GameCore::GameEntityList*, ::RPG::GameCore::GameEntityList*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CECPDHFNNEK_CCBFNJAFFHK_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CCBFNJAFFHK_2 = ::CJOJDEPDCBK* (*)(::RPG::GameCore::CRPVirtualCameraConfig*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CCBFNJAFFHK_2 { static constexpr ::std::uintptr_t rva = 0xDB07D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCBFNJAFFHK"; using Fn = Fn_CCBFNJAFFHK_2; };
    static ::CJOJDEPDCBK* CCBFNJAFFHK_2(::RPG::GameCore::CRPVirtualCameraConfig* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::GameEntity* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CECPDHFNNEK_CCBFNJAFFHK_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CJOJDEPDCBK* (*)(::RPG::GameCore::CRPVirtualCameraConfig*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CECPDHFNNEK_CCBFNJAFFHK_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MBHGFCLIKNN = ::CJOJDEPDCBK* (*)(::PNDIOOHCBLB*, ::System::Boolean, ::RPG::GameCore::GameWorld*, const ::MethodInfo*);
    struct Hook_MBHGFCLIKNN { static constexpr ::std::uintptr_t rva = 0xDB07C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBHGFCLIKNN"; using Fn = Fn_MBHGFCLIKNN; };
    static ::CJOJDEPDCBK* MBHGFCLIKNN(::PNDIOOHCBLB* a1, ::System::Boolean a2, ::RPG::GameCore::GameWorld* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CECPDHFNNEK_MBHGFCLIKNN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CJOJDEPDCBK* (*)(::PNDIOOHCBLB*, ::System::Boolean, ::RPG::GameCore::GameWorld*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CECPDHFNNEK_MBHGFCLIKNN_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_JHEJDLCNJLK = ::System::Void (*)(::PNDIOOHCBLB*, ::CJOJDEPDCBK*, const ::MethodInfo*);
    struct Hook_JHEJDLCNJLK { static constexpr ::std::uintptr_t rva = 0xDB07E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHEJDLCNJLK"; using Fn = Fn_JHEJDLCNJLK; };
    static ::System::Void JHEJDLCNJLK(::PNDIOOHCBLB* a1, ::CJOJDEPDCBK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CECPDHFNNEK_JHEJDLCNJLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::PNDIOOHCBLB*, ::CJOJDEPDCBK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CECPDHFNNEK_JHEJDLCNJLK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EKLLFAKEINA = ::System::Void (*)(::PNDIOOHCBLB*, ::CJOJDEPDCBK*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*);
    struct Hook_EKLLFAKEINA { static constexpr ::std::uintptr_t rva = 0xDB087A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKLLFAKEINA"; using Fn = Fn_EKLLFAKEINA; };
    static ::System::Void EKLLFAKEINA(::PNDIOOHCBLB* a1, ::CJOJDEPDCBK* a2, ::RPG::GameCore::GameWorld* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CECPDHFNNEK_EKLLFAKEINA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::PNDIOOHCBLB*, ::CJOJDEPDCBK*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CECPDHFNNEK_EKLLFAKEINA_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CECPDHFNNEK) == 0x10, "CECPDHFNNEK size mismatch");
UNITYSDK_DIAG_POP
