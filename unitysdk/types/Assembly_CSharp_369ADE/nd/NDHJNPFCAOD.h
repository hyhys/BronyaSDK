#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NDHJNPFCAOD_CTOR_OFFSET UNITYSDK_OFFSET(0xCBA19E0)
#define NDHJNPFCAOD_CREATE_OFFSET UNITYSDK_OFFSET(0xCBA18D0)
#define NDHJNPFCAOD_APPLYVALUERULE_OFFSET UNITYSDK_OFFSET(0xCBA1960)

namespace offsets {
struct NDHJNPFCAOD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56585u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBA19E0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xCBA18D0u;
    static constexpr int kSlot_Create = 4;
    static constexpr ::std::uintptr_t kRva_ApplyValueRule = 0xCBA1960u;
    static constexpr int kSlot_ApplyValueRule = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NDHJNPFCAOD_TypeDefinitionIndex = 56585u;
#pragma pack(push, 1)
class NDHJNPFCAOD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBA19E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDHJNPFCAOD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDHJNPFCAOD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::GFKHDOCGBJE* (*)(void*, ::JHIGAEIELKO*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xCBA18D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    ::GFKHDOCGBJE* Create(::JHIGAEIELKO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDHJNPFCAOD_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GFKHDOCGBJE* (*)(void*, ::JHIGAEIELKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDHJNPFCAOD_CREATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::GFKHDOCGBJE* CallVirtual_Create(::JHIGAEIELKO* a1) {
        return ::unitysdk::invoke_virtual<::GFKHDOCGBJE*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_ApplyValueRule = ::System::Void (*)(void*, ::JHIGAEIELKO*, ::RPG::GameCore::FixPoint*, ::HJIOMFDJLLA*, const ::MethodInfo*);
    struct Hook_ApplyValueRule { static constexpr ::std::uintptr_t rva = 0xCBA1960u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ApplyValueRule"; using Fn = Fn_ApplyValueRule; };
    ::System::Void ApplyValueRule(::JHIGAEIELKO* a1, ::RPG::GameCore::FixPoint* a2, ::HJIOMFDJLLA* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDHJNPFCAOD_APPLYVALUERULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JHIGAEIELKO*, ::RPG::GameCore::FixPoint*, ::HJIOMFDJLLA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDHJNPFCAOD_APPLYVALUERULE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ApplyValueRule(::JHIGAEIELKO* a1, ::RPG::GameCore::FixPoint* a2, ::HJIOMFDJLLA* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NDHJNPFCAOD) == 0x10, "NDHJNPFCAOD size mismatch");
UNITYSDK_DIAG_POP
