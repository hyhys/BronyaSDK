#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FNNIFBHNPDI_CTOR_OFFSET UNITYSDK_OFFSET(0x172F1B10)
#define FNNIFBHNPDI_TRIGGERACTION_OFFSET UNITYSDK_OFFSET(0x172F1B80)
#define FNNIFBHNPDI_CGCCCMOCCHN_OFFSET UNITYSDK_OFFSET(0x172F1BF0)

namespace offsets {
struct FNNIFBHNPDI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70203u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ACFCJFLAFJO = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172F1B10u;
    static constexpr ::std::uintptr_t kRva_TriggerAction = 0x172F1B80u;
    static constexpr int kSlot_TriggerAction = 4;
    static constexpr ::std::uintptr_t kRva_CGCCCMOCCHN = 0x172F1BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNNIFBHNPDI_TypeDefinitionIndex = 70203u;
#pragma pack(push, 1)
class FNNIFBHNPDI : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* ACFCJFLAFJO; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172F1B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNNIFBHNPDI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNNIFBHNPDI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TriggerAction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerAction { static constexpr ::std::uintptr_t rva = 0x172F1B80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "TriggerAction"; using Fn = Fn_TriggerAction; };
    ::System::Void TriggerAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNNIFBHNPDI_TRIGGERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNNIFBHNPDI_TRIGGERACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TriggerAction() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CGCCCMOCCHN = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_CGCCCMOCCHN { static constexpr ::std::uintptr_t rva = 0x172F1BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGCCCMOCCHN"; using Fn = Fn_CGCCCMOCCHN; };
    ::Il2CppObject* CGCCCMOCCHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNNIFBHNPDI_CGCCCMOCCHN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNNIFBHNPDI_CGCCCMOCCHN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FNNIFBHNPDI) == 0x18, "FNNIFBHNPDI size mismatch");
static_assert(offsetof(FNNIFBHNPDI, ACFCJFLAFJO) == 0x10, "FNNIFBHNPDI.ACFCJFLAFJO offset mismatch");
UNITYSDK_DIAG_POP
