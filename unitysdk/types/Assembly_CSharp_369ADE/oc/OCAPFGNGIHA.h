#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OCAPFGNGIHA_CTOR_OFFSET UNITYSDK_OFFSET(0xCE73210)
#define OCAPFGNGIHA_TRYSELECT_OFFSET UNITYSDK_OFFSET(0xCE72FF0)

namespace offsets {
struct OCAPFGNGIHA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81657u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE73210u;
    static constexpr ::std::uintptr_t kRva_TrySelect = 0xCE72FF0u;
    static constexpr int kSlot_TrySelect = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OCAPFGNGIHA_TypeDefinitionIndex = 81657u;
#pragma pack(push, 1)
class OCAPFGNGIHA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE73210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCAPFGNGIHA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCAPFGNGIHA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TrySelect = ::System::Boolean (*)(void*, ::KBPCJPHHOPC*, ::FEFLMKBBDLO**, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason*, const ::MethodInfo*);
    struct Hook_TrySelect { static constexpr ::std::uintptr_t rva = 0xCE72FF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "TrySelect"; using Fn = Fn_TrySelect; };
    ::System::Boolean TrySelect(::KBPCJPHHOPC* a1, ::FEFLMKBBDLO** a2, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCAPFGNGIHA_TRYSELECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KBPCJPHHOPC*, ::FEFLMKBBDLO**, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCAPFGNGIHA_TRYSELECT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TrySelect(::KBPCJPHHOPC* a1, ::FEFLMKBBDLO** a2, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OCAPFGNGIHA) == 0x10, "OCAPFGNGIHA size mismatch");
UNITYSDK_DIAG_POP
