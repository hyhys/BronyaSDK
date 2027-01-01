#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KKIBOAPCHMM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F11F740)
#define KKIBOAPCHMM_GGBLHEHJBDO_OFFSET UNITYSDK_OFFSET(0x1F11F700)
#define KKIBOAPCHMM_EQUALS_OFFSET UNITYSDK_OFFSET(0x1F11F750)
#define KKIBOAPCHMM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1F11F760)

namespace offsets {
struct KKIBOAPCHMM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15987u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FLMODBLFAGD = 0x3A500u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F11F740u;
    static constexpr ::std::uintptr_t kRva_GGBLHEHJBDO = 0x1F11F700u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1F11F750u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1F11F760u;
    static constexpr int kSlot_GetHashCode = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KKIBOAPCHMM_TypeDefinitionIndex = 15987u;
#pragma pack(push, 1)
class KKIBOAPCHMM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::KKIBOAPCHMM** StaticGet_FLMODBLFAGD() noexcept {
        return reinterpret_cast<::KKIBOAPCHMM**>(::Il2CppClass::GetStaticFieldFromIndex(KKIBOAPCHMM_TypeDefinitionIndex, 0x3A500u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F11F740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKIBOAPCHMM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKIBOAPCHMM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGBLHEHJBDO = ::KKIBOAPCHMM* (*)(const ::MethodInfo*);
    struct Hook_GGBLHEHJBDO { static constexpr ::std::uintptr_t rva = 0x1F11F700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGBLHEHJBDO"; using Fn = Fn_GGBLHEHJBDO; };
    static ::KKIBOAPCHMM* GGBLHEHJBDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKIBOAPCHMM_GGBLHEHJBDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KKIBOAPCHMM* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKIBOAPCHMM_GGBLHEHJBDO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::GameCore::SpaceZooChannelType, ::RPG::GameCore::SpaceZooChannelType, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1F11F750u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::GameCore::SpaceZooChannelType a1, ::RPG::GameCore::SpaceZooChannelType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKIBOAPCHMM_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::SpaceZooChannelType, ::RPG::GameCore::SpaceZooChannelType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKIBOAPCHMM_EQUALS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::RPG::GameCore::SpaceZooChannelType a1, ::RPG::GameCore::SpaceZooChannelType a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, ::RPG::GameCore::SpaceZooChannelType, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1F11F760u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(::RPG::GameCore::SpaceZooChannelType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKIBOAPCHMM_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::SpaceZooChannelType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKIBOAPCHMM_GETHASHCODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode(::RPG::GameCore::SpaceZooChannelType a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KKIBOAPCHMM) == 0x10, "KKIBOAPCHMM size mismatch");
UNITYSDK_DIAG_POP
