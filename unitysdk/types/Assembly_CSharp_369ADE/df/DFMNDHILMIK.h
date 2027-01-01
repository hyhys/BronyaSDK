#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ka/KAFHPNECPHG.h"

#define DFMNDHILMIK_CTOR_OFFSET UNITYSDK_OFFSET(0xFE27EA0)
#define DFMNDHILMIK_MJKLLABIFAI_OFFSET UNITYSDK_OFFSET(0xFE27EB0)
#define DFMNDHILMIK_ALPMJKOKMHJ_OFFSET UNITYSDK_OFFSET(0xFE28380)
#define DFMNDHILMIK_NCENHLFGJJC_OFFSET UNITYSDK_OFFSET(0xFE28400)

namespace offsets {
struct DFMNDHILMIK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81615u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE27EA0u;
    static constexpr ::std::uintptr_t kRva_MJKLLABIFAI = 0xFE27EB0u;
    static constexpr int kSlot_MJKLLABIFAI = 5;
    static constexpr ::std::uintptr_t kRva_ALPMJKOKMHJ = 0xFE28380u;
    static constexpr int kSlot_ALPMJKOKMHJ = 6;
    static constexpr ::std::uintptr_t kRva_NCENHLFGJJC = 0xFE28400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DFMNDHILMIK_TypeDefinitionIndex = 81615u;
#pragma pack(push, 1)
class DFMNDHILMIK : public ::KAFHPNECPHG {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HLJNBBHKKMI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE27EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HLJNBBHKKMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFMNDHILMIK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HLJNBBHKKMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFMNDHILMIK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MJKLLABIFAI = ::System::Boolean (*)(void*, ::FEFLMKBBDLO*, ::LPHINGPIEAJ*, ::Il2CppObject**, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason*, const ::MethodInfo*);
    struct Hook_MJKLLABIFAI { static constexpr ::std::uintptr_t rva = 0xFE27EB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MJKLLABIFAI"; using Fn = Fn_MJKLLABIFAI; };
    ::System::Boolean MJKLLABIFAI(::FEFLMKBBDLO* a1, ::LPHINGPIEAJ* a2, ::Il2CppObject** a3, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFMNDHILMIK_MJKLLABIFAI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FEFLMKBBDLO*, ::LPHINGPIEAJ*, ::Il2CppObject**, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFMNDHILMIK_MJKLLABIFAI_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MJKLLABIFAI(::FEFLMKBBDLO* a1, ::LPHINGPIEAJ* a2, ::Il2CppObject** a3, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason* a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3, a4);
    }
    using Fn_ALPMJKOKMHJ = ::System::Int32 (*)(void*, ::LPHINGPIEAJ*, ::MBJGGCCKIOC*, ::LPHINGPIEAJ*, ::MBJGGCCKIOC*, const ::MethodInfo*);
    struct Hook_ALPMJKOKMHJ { static constexpr ::std::uintptr_t rva = 0xFE28380u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ALPMJKOKMHJ"; using Fn = Fn_ALPMJKOKMHJ; };
    ::System::Int32 ALPMJKOKMHJ(::LPHINGPIEAJ* a1, ::MBJGGCCKIOC* a2, ::LPHINGPIEAJ* a3, ::MBJGGCCKIOC* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFMNDHILMIK_ALPMJKOKMHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::LPHINGPIEAJ*, ::MBJGGCCKIOC*, ::LPHINGPIEAJ*, ::MBJGGCCKIOC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFMNDHILMIK_ALPMJKOKMHJ_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Int32 CallVirtual_ALPMJKOKMHJ(::LPHINGPIEAJ* a1, ::MBJGGCCKIOC* a2, ::LPHINGPIEAJ* a3, ::MBJGGCCKIOC* a4) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3, a4);
    }
    using Fn_NCENHLFGJJC = ::System::Int32 (*)(::HLJNBBHKKMI*, ::LPHINGPIEAJ*, const ::MethodInfo*);
    struct Hook_NCENHLFGJJC { static constexpr ::std::uintptr_t rva = 0xFE28400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCENHLFGJJC"; using Fn = Fn_NCENHLFGJJC; };
    static ::System::Int32 NCENHLFGJJC(::HLJNBBHKKMI* a1, ::LPHINGPIEAJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFMNDHILMIK_NCENHLFGJJC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::HLJNBBHKKMI*, ::LPHINGPIEAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFMNDHILMIK_NCENHLFGJJC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DFMNDHILMIK) == 0x18, "DFMNDHILMIK size mismatch");
UNITYSDK_DIAG_POP
