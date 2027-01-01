#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKAEJEADPHM_CTOR_OFFSET UNITYSDK_OFFSET(0x16D1EFD0)
#define AKAEJEADPHM_OKPMJOCEKBC_OFFSET UNITYSDK_OFFSET(0x16D1EEF0)
#define AKAEJEADPHM_GAOLADBNJOB_OFFSET UNITYSDK_OFFSET(0x16D1EFE0)
#define AKAEJEADPHM_FFHNOMIDEDE_OFFSET UNITYSDK_OFFSET(0x16D1F0C0)

namespace offsets {
struct AKAEJEADPHM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71378u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PKAJJPLMGPK = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D1EFD0u;
    static constexpr ::std::uintptr_t kRva_OKPMJOCEKBC = 0x16D1EEF0u;
    static constexpr ::std::uintptr_t kRva_GAOLADBNJOB = 0x16D1EFE0u;
    static constexpr ::std::uintptr_t kRva_FFHNOMIDEDE = 0x16D1F0C0u;
    static constexpr int kSlot_FFHNOMIDEDE = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AKAEJEADPHM_TypeDefinitionIndex = 71378u;
#pragma pack(push, 1)
class AKAEJEADPHM : public ::Il2CppObject {
public:
    ::System::Boolean PKAJJPLMGPK; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D1EFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAEJEADPHM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAEJEADPHM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OKPMJOCEKBC = ::AKAEJEADPHM* (*)(::RPG::Client::TutorialBlockType, const ::MethodInfo*);
    struct Hook_OKPMJOCEKBC { static constexpr ::std::uintptr_t rva = 0x16D1EEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKPMJOCEKBC"; using Fn = Fn_OKPMJOCEKBC; };
    static ::AKAEJEADPHM* OKPMJOCEKBC(::RPG::Client::TutorialBlockType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAEJEADPHM_OKPMJOCEKBC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AKAEJEADPHM* (*)(::RPG::Client::TutorialBlockType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAEJEADPHM_OKPMJOCEKBC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GAOLADBNJOB = ::AKAEJEADPHM* (*)(const ::MethodInfo*);
    struct Hook_GAOLADBNJOB { static constexpr ::std::uintptr_t rva = 0x16D1EFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAOLADBNJOB"; using Fn = Fn_GAOLADBNJOB; };
    static ::AKAEJEADPHM* GAOLADBNJOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAEJEADPHM_GAOLADBNJOB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AKAEJEADPHM* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAEJEADPHM_GAOLADBNJOB_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FFHNOMIDEDE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FFHNOMIDEDE { static constexpr ::std::uintptr_t rva = 0x16D1F0C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FFHNOMIDEDE"; using Fn = Fn_FFHNOMIDEDE; };
    ::System::Void FFHNOMIDEDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAEJEADPHM_FFHNOMIDEDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAEJEADPHM_FFHNOMIDEDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FFHNOMIDEDE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AKAEJEADPHM) == 0x18, "AKAEJEADPHM size mismatch");
static_assert(offsetof(AKAEJEADPHM, PKAJJPLMGPK) == 0x10, "AKAEJEADPHM.PKAJJPLMGPK offset mismatch");
UNITYSDK_DIAG_POP
