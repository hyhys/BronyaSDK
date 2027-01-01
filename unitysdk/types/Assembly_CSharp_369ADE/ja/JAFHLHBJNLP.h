#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define JAFHLHBJNLP_CTOR_OFFSET UNITYSDK_OFFSET(0xBF4E400)
#define JAFHLHBJNLP_EVALUATE_OFFSET UNITYSDK_OFFSET(0xBF4E430)
#define JAFHLHBJNLP_OPOPFDFJIAE_OFFSET UNITYSDK_OFFSET(0xBF4E760)

namespace offsets {
struct JAFHLHBJNLP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57363u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF4E400u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0xBF4E430u;
    static constexpr int kSlot_Evaluate = 10;
    static constexpr ::std::uintptr_t kRva_OPOPFDFJIAE = 0xBF4E760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JAFHLHBJNLP_TypeDefinitionIndex = 57363u;
#pragma pack(push, 1)
class JAFHLHBJNLP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::KBLANADAHOM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF4E400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::KBLANADAHOM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAFHLHBJNLP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::KBLANADAHOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAFHLHBJNLP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0xBF4E430u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Boolean Evaluate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAFHLHBJNLP_EVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAFHLHBJNLP_EVALUATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Evaluate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OPOPFDFJIAE = ::System::Boolean (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_OPOPFDFJIAE { static constexpr ::std::uintptr_t rva = 0xBF4E760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPOPFDFJIAE"; using Fn = Fn_OPOPFDFJIAE; };
    ::System::Boolean OPOPFDFJIAE(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAFHLHBJNLP_OPOPFDFJIAE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAFHLHBJNLP_OPOPFDFJIAE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
