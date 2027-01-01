#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OFLBAIOGIMO_CTOR_OFFSET UNITYSDK_OFFSET(0xCF24FE0)
#define OFLBAIOGIMO_CCTOR_OFFSET UNITYSDK_OFFSET(0xCF24FF0)
#define OFLBAIOGIMO_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xCF24D30)
#define OFLBAIOGIMO_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0xCF24DE0)
#define OFLBAIOGIMO_ACMKLFOMPFC_OFFSET_2 UNITYSDK_OFFSET(0xCF24E70)

namespace offsets {
struct OFLBAIOGIMO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51191u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_MFPNICMCKJG = 0x62040u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF24FE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCF24FF0u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0xCF24D30u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0xCF24DE0u;
    static constexpr int kSlot_ABKBOGIGAEH = 6;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC_2 = 0xCF24E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OFLBAIOGIMO_TypeDefinitionIndex = 51191u;
#pragma pack(push, 1)
class OFLBAIOGIMO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_MFPNICMCKJG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OFLBAIOGIMO_TypeDefinitionIndex, 0x62040u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF24FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFLBAIOGIMO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFLBAIOGIMO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCF24FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFLBAIOGIMO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFLBAIOGIMO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ACMKLFOMPFC = ::OFLBAIOGIMO* (*)(::Il2CppObject*, ::AGKHOGNMPMO*, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0xCF24D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    static ::OFLBAIOGIMO* ACMKLFOMPFC(::Il2CppObject* a1, ::AGKHOGNMPMO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFLBAIOGIMO_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OFLBAIOGIMO* (*)(::Il2CppObject*, ::AGKHOGNMPMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFLBAIOGIMO_ACMKLFOMPFC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0xCF24DE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFLBAIOGIMO_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFLBAIOGIMO_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ABKBOGIGAEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ACMKLFOMPFC_2 = ::OFLBAIOGIMO* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC_2 { static constexpr ::std::uintptr_t rva = 0xCF24E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC_2; };
    static ::OFLBAIOGIMO* ACMKLFOMPFC_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFLBAIOGIMO_ACMKLFOMPFC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OFLBAIOGIMO* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFLBAIOGIMO_ACMKLFOMPFC_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
