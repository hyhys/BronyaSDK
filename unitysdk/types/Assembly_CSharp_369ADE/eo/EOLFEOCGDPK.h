#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gg/GGLKJLLMHBN.h"

#define EOLFEOCGDPK_CTOR_OFFSET UNITYSDK_OFFSET(0x16FA7220)
#define EOLFEOCGDPK_DGBMKOOLGID_OFFSET UNITYSDK_OFFSET(0x16FA72C0)
#define EOLFEOCGDPK_CHECKNEEDREBUILD_OFFSET UNITYSDK_OFFSET(0x16FA7350)
#define EOLFEOCGDPK_REBUILD_OFFSET UNITYSDK_OFFSET(0x16FA7530)
#define EOLFEOCGDPK_EKCKFBLHHIO_OFFSET UNITYSDK_OFFSET(0x16FA7B00)
#define EOLFEOCGDPK_DMIDAHCJIOA_OFFSET UNITYSDK_OFFSET(0x16FA7DC0)

namespace offsets {
struct EOLFEOCGDPK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65331u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KEHGPOKIJND = 0x28u;
    static constexpr ::std::size_t kField_EOEACGLNPMC = 0x30u;
    static constexpr ::std::size_t kField_FFFFJCOACPK = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FA7220u;
    static constexpr ::std::uintptr_t kRva_DGBMKOOLGID = 0x16FA72C0u;
    static constexpr ::std::uintptr_t kRva_m_CheckNeedRebuild = 0x16FA7350u;
    static constexpr int kSlot_m_CheckNeedRebuild = 8;
    static constexpr ::std::uintptr_t kRva_m_Rebuild = 0x16FA7530u;
    static constexpr int kSlot_m_Rebuild = 9;
    static constexpr ::std::uintptr_t kRva_EKCKFBLHHIO = 0x16FA7B00u;
    static constexpr ::std::uintptr_t kRva_DMIDAHCJIOA = 0x16FA7DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EOLFEOCGDPK_TypeDefinitionIndex = 65331u;
#pragma pack(push, 1)
class EOLFEOCGDPK : public ::GGLKJLLMHBN {
public:
    ::RPG::AvatarSystem::AvatarPath* KEHGPOKIJND; // 0x28
    ::GJHNDAONNGP* EOEACGLNPMC; // 0x30
    ::std::uint8_t FFFFJCOACPK[0xC]; // 0x38 (opaque: System.ValueTuple<System.UInt32, System.UInt32, System.UInt32>)
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::AvatarSystem::AvatarPath*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FA7220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::AvatarSystem::AvatarPath* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOLFEOCGDPK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::AvatarPath*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOLFEOCGDPK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DGBMKOOLGID = ::System::Void (*)(void*, ::GJHNDAONNGP*, const ::MethodInfo*);
    struct Hook_DGBMKOOLGID { static constexpr ::std::uintptr_t rva = 0x16FA72C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGBMKOOLGID"; using Fn = Fn_DGBMKOOLGID; };
    ::System::Void DGBMKOOLGID(::GJHNDAONNGP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOLFEOCGDPK_DGBMKOOLGID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GJHNDAONNGP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOLFEOCGDPK_DGBMKOOLGID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckNeedRebuild = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckNeedRebuild { static constexpr ::std::uintptr_t rva = 0x16FA7350u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_CheckNeedRebuild"; using Fn = Fn_m_CheckNeedRebuild; };
    ::System::Boolean m_CheckNeedRebuild(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOLFEOCGDPK_CHECKNEEDREBUILD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOLFEOCGDPK_CHECKNEEDREBUILD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_m_CheckNeedRebuild() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_Rebuild = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Rebuild { static constexpr ::std::uintptr_t rva = 0x16FA7530u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_Rebuild"; using Fn = Fn_m_Rebuild; };
    ::System::Void m_Rebuild(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOLFEOCGDPK_REBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOLFEOCGDPK_REBUILD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Rebuild() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_EKCKFBLHHIO = ::System::Void (*)(void*, ::GJABEBPIGDN*, const ::MethodInfo*);
    struct Hook_EKCKFBLHHIO { static constexpr ::std::uintptr_t rva = 0x16FA7B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKCKFBLHHIO"; using Fn = Fn_EKCKFBLHHIO; };
    ::System::Void EKCKFBLHHIO(::GJABEBPIGDN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOLFEOCGDPK_EKCKFBLHHIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GJABEBPIGDN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOLFEOCGDPK_EKCKFBLHHIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DMIDAHCJIOA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DMIDAHCJIOA { static constexpr ::std::uintptr_t rva = 0x16FA7DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMIDAHCJIOA"; using Fn = Fn_DMIDAHCJIOA; };
    ::System::Void DMIDAHCJIOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOLFEOCGDPK_DMIDAHCJIOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOLFEOCGDPK_DMIDAHCJIOA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EOLFEOCGDPK) == 0x48, "EOLFEOCGDPK size mismatch");
static_assert(offsetof(EOLFEOCGDPK, KEHGPOKIJND) == 0x28, "EOLFEOCGDPK.KEHGPOKIJND offset mismatch");
static_assert(offsetof(EOLFEOCGDPK, EOEACGLNPMC) == 0x30, "EOLFEOCGDPK.EOEACGLNPMC offset mismatch");
static_assert(offsetof(EOLFEOCGDPK, FFFFJCOACPK) == 0x38, "EOLFEOCGDPK.FFFFJCOACPK offset mismatch");
UNITYSDK_DIAG_POP
