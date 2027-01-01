#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define KHAJGJOFOPE_CTOR_OFFSET UNITYSDK_OFFSET(0xC3805D0)
#define KHAJGJOFOPE_ELEPDOMDAGA_OFFSET UNITYSDK_OFFSET(0xC380080)
#define KHAJGJOFOPE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC380270)
#define KHAJGJOFOPE_KCHJGCLDMMM_OFFSET UNITYSDK_OFFSET(0xC380300)

namespace offsets {
struct KHAJGJOFOPE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58543u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IPPGDPNDNBK = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3805D0u;
    static constexpr ::std::uintptr_t kRva_ELEPDOMDAGA = 0xC380080u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC380270u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_KCHJGCLDMMM = 0xC380300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KHAJGJOFOPE_TypeDefinitionIndex = 58543u;
#pragma pack(push, 1)
class KHAJGJOFOPE : public ::Il2CppObject {
public:
    using AOBJANDEGBG = ::KHAJGJOFOPE__AOBJANDEGBG;
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::KHAJGJOFOPE__AOBJANDEGBG>*>* IPPGDPNDNBK; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3805D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHAJGJOFOPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHAJGJOFOPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ELEPDOMDAGA = ::System::Void (*)(void*, ::RPG::GameCore::LevelEntityUseSkill*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_ELEPDOMDAGA { static constexpr ::std::uintptr_t rva = 0xC380080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELEPDOMDAGA"; using Fn = Fn_ELEPDOMDAGA; };
    ::System::Void ELEPDOMDAGA(::RPG::GameCore::LevelEntityUseSkill* a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHAJGJOFOPE_ELEPDOMDAGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelEntityUseSkill*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHAJGJOFOPE_ELEPDOMDAGA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC380270u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHAJGJOFOPE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHAJGJOFOPE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KCHJGCLDMMM = ::System::Int32 (*)(void*, ::System::UInt32, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_KCHJGCLDMMM { static constexpr ::std::uintptr_t rva = 0xC380300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCHJGCLDMMM"; using Fn = Fn_KCHJGCLDMMM; };
    ::System::Int32 KCHJGCLDMMM(::System::UInt32 a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHAJGJOFOPE_KCHJGCLDMMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHAJGJOFOPE_KCHJGCLDMMM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KHAJGJOFOPE) == 0x18, "KHAJGJOFOPE size mismatch");
static_assert(offsetof(KHAJGJOFOPE, IPPGDPNDNBK) == 0x10, "KHAJGJOFOPE.IPPGDPNDNBK offset mismatch");
UNITYSDK_DIAG_POP
