#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FCFPLEDCJKF_DDCNDOLOCLD_CTOR_OFFSET UNITYSDK_OFFSET(0x170F0F00)
#define FCFPLEDCJKF_DDCNDOLOCLD_DJDMHIDOCHN_OFFSET UNITYSDK_OFFSET(0x170F1440)
#define FCFPLEDCJKF_DDCNDOLOCLD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x170F1370)
#define FCFPLEDCJKF_DDCNDOLOCLD_INIJCJJLPKM_OFFSET UNITYSDK_OFFSET(0x170F1640)
#define FCFPLEDCJKF_DDCNDOLOCLD_NKJJNFGGIIA_OFFSET UNITYSDK_OFFSET(0x170F1D30)

namespace offsets {
struct FCFPLEDCJKF__DDCNDOLOCLD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72467u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KFAMJKJOIDF = 0x10u;
    static constexpr ::std::size_t kField_CIKPBGDIABO = 0x18u;
    static constexpr ::std::size_t kField_HALDDNCJIIK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170F0F00u;
    static constexpr ::std::uintptr_t kRva_DJDMHIDOCHN = 0x170F1440u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x170F1370u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_INIJCJJLPKM = 0x170F1640u;
    static constexpr ::std::uintptr_t kRva_NKJJNFGGIIA = 0x170F1D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCFPLEDCJKF__DDCNDOLOCLD_TypeDefinitionIndex = 72467u;
#pragma pack(push, 1)
class FCFPLEDCJKF__DDCNDOLOCLD : public ::Il2CppObject {
public:
    ::Il2CppArray<::JOGBIBJLPJB>* KFAMJKJOIDF; // 0x10
    ::RPG::GameCore::LevelPedestrianV2IntersectionChenLingFactorySpawnInfo* CIKPBGDIABO; // 0x18
    ::System::Single HALDDNCJIIK; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::LevelPedestrianV2IntersectionChenLingFactorySpawnInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170F0F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::LevelPedestrianV2IntersectionChenLingFactorySpawnInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFPLEDCJKF_DDCNDOLOCLD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelPedestrianV2IntersectionChenLingFactorySpawnInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFPLEDCJKF_DDCNDOLOCLD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DJDMHIDOCHN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_DJDMHIDOCHN { static constexpr ::std::uintptr_t rva = 0x170F1440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJDMHIDOCHN"; using Fn = Fn_DJDMHIDOCHN; };
    ::System::UInt32 DJDMHIDOCHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFPLEDCJKF_DDCNDOLOCLD_DJDMHIDOCHN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFPLEDCJKF_DDCNDOLOCLD_DJDMHIDOCHN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x170F1370u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFPLEDCJKF_DDCNDOLOCLD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFPLEDCJKF_DDCNDOLOCLD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_INIJCJJLPKM = ::LAJCPEFEOPN* (*)(void*, ::PEELDCHBLJK*, ::System::Single, const ::MethodInfo*);
    struct Hook_INIJCJJLPKM { static constexpr ::std::uintptr_t rva = 0x170F1640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INIJCJJLPKM"; using Fn = Fn_INIJCJJLPKM; };
    ::LAJCPEFEOPN* INIJCJJLPKM(::PEELDCHBLJK* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFPLEDCJKF_DDCNDOLOCLD_INIJCJJLPKM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LAJCPEFEOPN* (*)(void*, ::PEELDCHBLJK*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFPLEDCJKF_DDCNDOLOCLD_INIJCJJLPKM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NKJJNFGGIIA = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_NKJJNFGGIIA { static constexpr ::std::uintptr_t rva = 0x170F1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKJJNFGGIIA"; using Fn = Fn_NKJJNFGGIIA; };
    ::System::Single NKJJNFGGIIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFPLEDCJKF_DDCNDOLOCLD_NKJJNFGGIIA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFPLEDCJKF_DDCNDOLOCLD_NKJJNFGGIIA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCFPLEDCJKF__DDCNDOLOCLD) == 0x28, "FCFPLEDCJKF__DDCNDOLOCLD size mismatch");
static_assert(offsetof(FCFPLEDCJKF__DDCNDOLOCLD, KFAMJKJOIDF) == 0x10, "FCFPLEDCJKF__DDCNDOLOCLD.KFAMJKJOIDF offset mismatch");
static_assert(offsetof(FCFPLEDCJKF__DDCNDOLOCLD, CIKPBGDIABO) == 0x18, "FCFPLEDCJKF__DDCNDOLOCLD.CIKPBGDIABO offset mismatch");
static_assert(offsetof(FCFPLEDCJKF__DDCNDOLOCLD, HALDDNCJIIK) == 0x20, "FCFPLEDCJKF__DDCNDOLOCLD.HALDDNCJIIK offset mismatch");
UNITYSDK_DIAG_POP
