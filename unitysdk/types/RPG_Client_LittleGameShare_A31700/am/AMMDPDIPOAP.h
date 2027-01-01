#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AMMDPDIPOAP_CTOR_OFFSET UNITYSDK_OFFSET(0x1E558DB0)
#define AMMDPDIPOAP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E558BB0)
#define AMMDPDIPOAP_KJNJBOBIJII_OFFSET UNITYSDK_OFFSET(0x1E558BF0)
#define AMMDPDIPOAP_KJNJBOBIJII_OFFSET_2 UNITYSDK_OFFSET(0x1E558CC0)

namespace offsets {
struct AMMDPDIPOAP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38787u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E558DB0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E558BB0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_KJNJBOBIJII = 0x1E558BF0u;
    static constexpr int kSlot_KJNJBOBIJII = 4;
    static constexpr ::std::uintptr_t kRva_KJNJBOBIJII_2 = 0x1E558CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMMDPDIPOAP_TypeDefinitionIndex = 38787u;
#pragma pack(push, 1)
class AMMDPDIPOAP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E558DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMMDPDIPOAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMMDPDIPOAP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E558BB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMMDPDIPOAP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMMDPDIPOAP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_KJNJBOBIJII = ::ENPCDINJDDM* (*)(void*, ::LIAIOEBDNEE*, ::Entitas::IEntity*, ::System::String*, ::Il2CppArray<::RPG::GameCore::AIVariable*>*, const ::MethodInfo*);
    struct Hook_KJNJBOBIJII { static constexpr ::std::uintptr_t rva = 0x1E558BF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KJNJBOBIJII"; using Fn = Fn_KJNJBOBIJII; };
    ::ENPCDINJDDM* KJNJBOBIJII(::LIAIOEBDNEE* a1, ::Entitas::IEntity* a2, ::System::String* a3, ::Il2CppArray<::RPG::GameCore::AIVariable*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMMDPDIPOAP_KJNJBOBIJII_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ENPCDINJDDM* (*)(void*, ::LIAIOEBDNEE*, ::Entitas::IEntity*, ::System::String*, ::Il2CppArray<::RPG::GameCore::AIVariable*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMMDPDIPOAP_KJNJBOBIJII_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::ENPCDINJDDM* CallVirtual_KJNJBOBIJII(::LIAIOEBDNEE* a1, ::Entitas::IEntity* a2, ::System::String* a3, ::Il2CppArray<::RPG::GameCore::AIVariable*>* a4) {
        return ::unitysdk::invoke_virtual<::ENPCDINJDDM*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4);
    }
    using Fn_KJNJBOBIJII_2 = ::ENPCDINJDDM* (*)(void*, ::LIAIOEBDNEE*, ::Entitas::IEntity*, ::System::String*, ::RPG::GameCore::AIConfig*, ::Il2CppArray<::RPG::GameCore::AIVariable*>*, const ::MethodInfo*);
    struct Hook_KJNJBOBIJII_2 { static constexpr ::std::uintptr_t rva = 0x1E558CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJNJBOBIJII"; using Fn = Fn_KJNJBOBIJII_2; };
    ::ENPCDINJDDM* KJNJBOBIJII_2(::LIAIOEBDNEE* a1, ::Entitas::IEntity* a2, ::System::String* a3, ::RPG::GameCore::AIConfig* a4, ::Il2CppArray<::RPG::GameCore::AIVariable*>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMMDPDIPOAP_KJNJBOBIJII_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ENPCDINJDDM* (*)(void*, ::LIAIOEBDNEE*, ::Entitas::IEntity*, ::System::String*, ::RPG::GameCore::AIConfig*, ::Il2CppArray<::RPG::GameCore::AIVariable*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMMDPDIPOAP_KJNJBOBIJII_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMMDPDIPOAP) == 0x10, "AMMDPDIPOAP size mismatch");
UNITYSDK_DIAG_POP
