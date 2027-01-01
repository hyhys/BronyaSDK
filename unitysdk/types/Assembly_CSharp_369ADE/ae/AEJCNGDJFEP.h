#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AEJCNGDJFEP_CTOR_OFFSET UNITYSDK_OFFSET(0xDA89FD0)
#define AEJCNGDJFEP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xDA8A000)
#define AEJCNGDJFEP_JFGJDHHMPEP_OFFSET UNITYSDK_OFFSET(0xDA8A2B0)

namespace offsets {
struct AEJCNGDJFEP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57230u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA89FD0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xDA8A000u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_JFGJDHHMPEP = 0xDA8A2B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AEJCNGDJFEP_TypeDefinitionIndex = 57230u;
#pragma pack(push, 1)
class AEJCNGDJFEP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::DGAOCHGKJKJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA89FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::DGAOCHGKJKJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEJCNGDJFEP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::DGAOCHGKJKJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEJCNGDJFEP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xDA8A000u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEJCNGDJFEP_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEJCNGDJFEP_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_JFGJDHHMPEP = ::GEDPDGBJNJO* (*)(void*, const ::MethodInfo*);
    struct Hook_JFGJDHHMPEP { static constexpr ::std::uintptr_t rva = 0xDA8A2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFGJDHHMPEP"; using Fn = Fn_JFGJDHHMPEP; };
    ::GEDPDGBJNJO* JFGJDHHMPEP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEJCNGDJFEP_JFGJDHHMPEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GEDPDGBJNJO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEJCNGDJFEP_JFGJDHHMPEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
