#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GHGJAPAEJIA_CTOR_OFFSET UNITYSDK_OFFSET(0x174AD8E0)
#define GHGJAPAEJIA_BUILD_OFFSET UNITYSDK_OFFSET(0x174AD900)

namespace offsets {
struct GHGJAPAEJIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78704u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BIJLLNCPOKD = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174AD8E0u;
    static constexpr ::std::uintptr_t kRva_Build = 0x174AD900u;
    static constexpr int kSlot_Build = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHGJAPAEJIA_TypeDefinitionIndex = 78704u;
#pragma pack(push, 1)
class GHGJAPAEJIA : public ::Il2CppObject {
public:
    ::MOBLPGFPLEM* BIJLLNCPOKD; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MOBLPGFPLEM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174AD8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MOBLPGFPLEM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHGJAPAEJIA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MOBLPGFPLEM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHGJAPAEJIA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Build = ::Il2CppObject* (*)(void*, ::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData*, const ::MethodInfo*);
    struct Hook_Build { static constexpr ::std::uintptr_t rva = 0x174AD900u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Build"; using Fn = Fn_Build; };
    ::Il2CppObject* Build(::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHGJAPAEJIA_BUILD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHGJAPAEJIA_BUILD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_Build(::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHGJAPAEJIA) == 0x18, "GHGJAPAEJIA size mismatch");
static_assert(offsetof(GHGJAPAEJIA, BIJLLNCPOKD) == 0x10, "GHGJAPAEJIA.BIJLLNCPOKD offset mismatch");
UNITYSDK_DIAG_POP
