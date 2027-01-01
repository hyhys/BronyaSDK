#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/hl/HLFHMKMJNPK.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define MLMKMPKCMOI_CTOR_OFFSET UNITYSDK_OFFSET(0x1E93F140)
#define MLMKMPKCMOI_PFNCDENJFAH_OFFSET UNITYSDK_OFFSET(0x1E93F150)
#define MLMKMPKCMOI_JAILHGGFLDH_OFFSET UNITYSDK_OFFSET(0x1E93F230)
#define MLMKMPKCMOI_LFEIDIIBFNH_OFFSET UNITYSDK_OFFSET(0x1E93F5E0)

namespace offsets {
struct MLMKMPKCMOI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44011u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E93F140u;
    static constexpr ::std::uintptr_t kRva_PFNCDENJFAH = 0x1E93F150u;
    static constexpr ::std::uintptr_t kRva_JAILHGGFLDH = 0x1E93F230u;
    static constexpr int kSlot_JAILHGGFLDH = 4;
    static constexpr ::std::uintptr_t kRva_LFEIDIIBFNH = 0x1E93F5E0u;
    static constexpr int kSlot_LFEIDIIBFNH = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MLMKMPKCMOI_TypeDefinitionIndex = 44011u;
#pragma pack(push, 1)
class MLMKMPKCMOI : public ::HLFHMKMJNPK {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E93F140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLMKMPKCMOI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLMKMPKCMOI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PFNCDENJFAH = ::System::Single (*)(void*, ::KHPOKIKCOFO*, const ::MethodInfo*);
    struct Hook_PFNCDENJFAH { static constexpr ::std::uintptr_t rva = 0x1E93F150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFNCDENJFAH"; using Fn = Fn_PFNCDENJFAH; };
    ::System::Single PFNCDENJFAH(::KHPOKIKCOFO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLMKMPKCMOI_PFNCDENJFAH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::KHPOKIKCOFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLMKMPKCMOI_PFNCDENJFAH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JAILHGGFLDH = ::RPG::MVector3 (*)(void*, ::KHPOKIKCOFO*, const ::MethodInfo*);
    struct Hook_JAILHGGFLDH { static constexpr ::std::uintptr_t rva = 0x1E93F230u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JAILHGGFLDH"; using Fn = Fn_JAILHGGFLDH; };
    ::RPG::MVector3 JAILHGGFLDH(::KHPOKIKCOFO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLMKMPKCMOI_JAILHGGFLDH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, ::KHPOKIKCOFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLMKMPKCMOI_JAILHGGFLDH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::MVector3 CallVirtual_JAILHGGFLDH(::KHPOKIKCOFO* a1) {
        return ::unitysdk::invoke_virtual<::RPG::MVector3>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_LFEIDIIBFNH = ::System::Single (*)(void*, ::KHPOKIKCOFO*, const ::MethodInfo*);
    struct Hook_LFEIDIIBFNH { static constexpr ::std::uintptr_t rva = 0x1E93F5E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LFEIDIIBFNH"; using Fn = Fn_LFEIDIIBFNH; };
    ::System::Single LFEIDIIBFNH(::KHPOKIKCOFO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLMKMPKCMOI_LFEIDIIBFNH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::KHPOKIKCOFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLMKMPKCMOI_LFEIDIIBFNH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_LFEIDIIBFNH(::KHPOKIKCOFO* a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MLMKMPKCMOI) == 0x18, "MLMKMPKCMOI size mismatch");
UNITYSDK_DIAG_POP
