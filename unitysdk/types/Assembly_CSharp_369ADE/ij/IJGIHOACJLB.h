#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"

#define IJGIHOACJLB_CTOR_OFFSET UNITYSDK_OFFSET(0xBE02400)
#define IJGIHOACJLB_DMKJAJLNEBK_OFFSET UNITYSDK_OFFSET(0xBE02230)
#define IJGIHOACJLB_DMKJAJLNEBK_OFFSET_2 UNITYSDK_OFFSET(0xBE02410)
#define IJGIHOACJLB_FFHNOMIDEDE_OFFSET UNITYSDK_OFFSET(0xBE02670)

namespace offsets {
struct IJGIHOACJLB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71381u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE02400u;
    static constexpr ::std::uintptr_t kRva_DMKJAJLNEBK = 0xBE02230u;
    static constexpr ::std::uintptr_t kRva_DMKJAJLNEBK_2 = 0xBE02410u;
    static constexpr ::std::uintptr_t kRva_FFHNOMIDEDE = 0xBE02670u;
    static constexpr int kSlot_FFHNOMIDEDE = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJGIHOACJLB_TypeDefinitionIndex = 71381u;
#pragma pack(push, 1)
class IJGIHOACJLB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE02400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJGIHOACJLB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJGIHOACJLB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DMKJAJLNEBK = ::IJGIHOACJLB* (*)(const ::MethodInfo*);
    struct Hook_DMKJAJLNEBK { static constexpr ::std::uintptr_t rva = 0xBE02230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMKJAJLNEBK"; using Fn = Fn_DMKJAJLNEBK; };
    static ::IJGIHOACJLB* DMKJAJLNEBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJGIHOACJLB_DMKJAJLNEBK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IJGIHOACJLB* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJGIHOACJLB_DMKJAJLNEBK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_DMKJAJLNEBK_2 = ::IJGIHOACJLB* (*)(::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_DMKJAJLNEBK_2 { static constexpr ::std::uintptr_t rva = 0xBE02410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMKJAJLNEBK"; using Fn = Fn_DMKJAJLNEBK_2; };
    static ::IJGIHOACJLB* DMKJAJLNEBK_2(::UnityEngine::Rect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJGIHOACJLB_DMKJAJLNEBK_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IJGIHOACJLB* (*)(::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJGIHOACJLB_DMKJAJLNEBK_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FFHNOMIDEDE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FFHNOMIDEDE { static constexpr ::std::uintptr_t rva = 0xBE02670u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FFHNOMIDEDE"; using Fn = Fn_FFHNOMIDEDE; };
    ::System::Void FFHNOMIDEDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJGIHOACJLB_FFHNOMIDEDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJGIHOACJLB_FFHNOMIDEDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FFHNOMIDEDE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJGIHOACJLB) == 0x10, "IJGIHOACJLB size mismatch");
UNITYSDK_DIAG_POP
