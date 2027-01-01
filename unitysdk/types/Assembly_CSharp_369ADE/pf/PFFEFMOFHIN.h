#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define PFFEFMOFHIN_CTOR_OFFSET UNITYSDK_OFFSET(0xD340A00)
#define PFFEFMOFHIN_IHIFIHGIHGB_OFFSET UNITYSDK_OFFSET(0xD33FD80)
#define PFFEFMOFHIN_DKKLHBHDINK_OFFSET UNITYSDK_OFFSET(0xD33FEB0)
#define PFFEFMOFHIN_DKKLHBHDINK_OFFSET_2 UNITYSDK_OFFSET(0xD340370)
#define PFFEFMOFHIN_NNFEFGGGECF_OFFSET UNITYSDK_OFFSET(0xD340910)

namespace offsets {
struct PFFEFMOFHIN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82117u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD340A00u;
    static constexpr ::std::uintptr_t kRva_IHIFIHGIHGB = 0xD33FD80u;
    static constexpr ::std::uintptr_t kRva_DKKLHBHDINK = 0xD33FEB0u;
    static constexpr ::std::uintptr_t kRva_DKKLHBHDINK_2 = 0xD340370u;
    static constexpr ::std::uintptr_t kRva_NNFEFGGGECF = 0xD340910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PFFEFMOFHIN_TypeDefinitionIndex = 82117u;
#pragma pack(push, 1)
class PFFEFMOFHIN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD340A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFFEFMOFHIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFFEFMOFHIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IHIFIHGIHGB = ::System::Single (*)(void*, ::UnityEngine::AnimationCurve*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_IHIFIHGIHGB { static constexpr ::std::uintptr_t rva = 0xD33FD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHIFIHGIHGB"; using Fn = Fn_IHIFIHGIHGB; };
    ::System::Single IHIFIHGIHGB(::UnityEngine::AnimationCurve* a1, ::System::Single a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFFEFMOFHIN_IHIFIHGIHGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::AnimationCurve*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFFEFMOFHIN_IHIFIHGIHGB_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DKKLHBHDINK = ::System::Void (*)(void*, ::ALMFLCJCHKP*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::RPG::GameCore::ChenLingBattleAirMotionConfig*, ::System::Action*, ::System::String*, const ::MethodInfo*);
    struct Hook_DKKLHBHDINK { static constexpr ::std::uintptr_t rva = 0xD33FEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKKLHBHDINK"; using Fn = Fn_DKKLHBHDINK; };
    ::System::Void DKKLHBHDINK(::ALMFLCJCHKP* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::RPG::GameCore::ChenLingBattleAirMotionConfig* a4, ::System::Action* a5, ::System::String* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFFEFMOFHIN_DKKLHBHDINK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::RPG::GameCore::ChenLingBattleAirMotionConfig*, ::System::Action*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFFEFMOFHIN_DKKLHBHDINK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_DKKLHBHDINK_2 = ::System::Void (*)(void*, ::ALMFLCJCHKP*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*, ::System::Action*, const ::MethodInfo*);
    struct Hook_DKKLHBHDINK_2 { static constexpr ::std::uintptr_t rva = 0xD340370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKKLHBHDINK"; using Fn = Fn_DKKLHBHDINK_2; };
    ::System::Void DKKLHBHDINK_2(::ALMFLCJCHKP* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::UnityEngine::AnimationCurve* a7, ::System::Action* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFFEFMOFHIN_DKKLHBHDINK_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFFEFMOFHIN_DKKLHBHDINK_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_NNFEFGGGECF = ::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_NNFEFGGGECF { static constexpr ::std::uintptr_t rva = 0xD340910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNFEFGGGECF"; using Fn = Fn_NNFEFGGGECF; };
    ::System::Void NNFEFGGGECF(::ALMFLCJCHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFFEFMOFHIN_NNFEFGGGECF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFFEFMOFHIN_NNFEFGGGECF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PFFEFMOFHIN) == 0x10, "PFFEFMOFHIN size mismatch");
UNITYSDK_DIAG_POP
