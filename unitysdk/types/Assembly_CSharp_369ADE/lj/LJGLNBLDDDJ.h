#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LJGLNBLDDDJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC715530)
#define LJGLNBLDDDJ_CCTOR_OFFSET UNITYSDK_OFFSET(0xC715700)
#define LJGLNBLDDDJ_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xC715360)
#define LJGLNBLDDDJ_NDINLCMBHMG_OFFSET UNITYSDK_OFFSET(0xC715590)
#define LJGLNBLDDDJ_CBPIGOCOHLK_OFFSET UNITYSDK_OFFSET(0xC715640)

namespace offsets {
struct LJGLNBLDDDJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51409u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_MFPNICMCKJG = 0x6CB40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC715530u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC715700u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0xC715360u;
    static constexpr ::std::uintptr_t kRva_NDINLCMBHMG = 0xC715590u;
    static constexpr ::std::uintptr_t kRva_CBPIGOCOHLK = 0xC715640u;
    static constexpr int kSlot_CBPIGOCOHLK = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LJGLNBLDDDJ_TypeDefinitionIndex = 51409u;
#pragma pack(push, 1)
class LJGLNBLDDDJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::GGJFAFONDHN__EEKAKLHGDHM** StaticGet_MFPNICMCKJG() noexcept {
        return reinterpret_cast<::GGJFAFONDHN__EEKAKLHGDHM**>(::Il2CppClass::GetStaticFieldFromIndex(LJGLNBLDDDJ_TypeDefinitionIndex, 0x6CB40u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC715530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJGLNBLDDDJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJGLNBLDDDJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC715700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJGLNBLDDDJ_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJGLNBLDDDJ_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ACMKLFOMPFC = ::LJGLNBLDDDJ* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0xC715360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    static ::LJGLNBLDDDJ* ACMKLFOMPFC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJGLNBLDDDJ_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LJGLNBLDDDJ* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJGLNBLDDDJ_ACMKLFOMPFC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NDINLCMBHMG = ::System::Void (*)(::LJGLNBLDDDJ*, const ::MethodInfo*);
    struct Hook_NDINLCMBHMG { static constexpr ::std::uintptr_t rva = 0xC715590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDINLCMBHMG"; using Fn = Fn_NDINLCMBHMG; };
    static ::System::Void NDINLCMBHMG(::LJGLNBLDDDJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJGLNBLDDDJ_NDINLCMBHMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::LJGLNBLDDDJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJGLNBLDDDJ_NDINLCMBHMG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CBPIGOCOHLK = ::GGJFAFONDHN* (*)(void*, const ::MethodInfo*);
    struct Hook_CBPIGOCOHLK { static constexpr ::std::uintptr_t rva = 0xC715640u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CBPIGOCOHLK"; using Fn = Fn_CBPIGOCOHLK; };
    ::GGJFAFONDHN* CBPIGOCOHLK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJGLNBLDDDJ_CBPIGOCOHLK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GGJFAFONDHN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJGLNBLDDDJ_CBPIGOCOHLK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::GGJFAFONDHN* CallVirtual_CBPIGOCOHLK() {
        return ::unitysdk::invoke_virtual<::GGJFAFONDHN*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
