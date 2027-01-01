#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define MDBJAAAEJDA_CCTOR_OFFSET UNITYSDK_OFFSET(0xC8CA810)
#define MDBJAAAEJDA_HCFINLKPIHL_OFFSET UNITYSDK_OFFSET(0xC8C90E0)
#define MDBJAAAEJDA_CNMFKACONIP_OFFSET UNITYSDK_OFFSET(0xC8C93A0)
#define MDBJAAAEJDA_NELKDODDOOH_OFFSET UNITYSDK_OFFSET(0xC8C9800)
#define MDBJAAAEJDA_FPOHLMBPOIA_OFFSET UNITYSDK_OFFSET(0xC8C9A00)
#define MDBJAAAEJDA_LMEAHGFFMIB_OFFSET UNITYSDK_OFFSET(0xC8C9BF0)
#define MDBJAAAEJDA_LBGIEFCNMNH_OFFSET UNITYSDK_OFFSET(0xC8C9D30)
#define MDBJAAAEJDA_OPKIILEJGNN_OFFSET UNITYSDK_OFFSET(0xC8C9EE0)
#define MDBJAAAEJDA_NJAJKFDIGBG_OFFSET UNITYSDK_OFFSET(0xC8CA080)
#define MDBJAAAEJDA_KOPAOPHKFPM_OFFSET UNITYSDK_OFFSET(0xC8CA240)
#define MDBJAAAEJDA_HJDNLDJEECI_OFFSET UNITYSDK_OFFSET(0xC8CA3F0)
#define MDBJAAAEJDA_MJPBGAONBPJ_OFFSET UNITYSDK_OFFSET(0xC8CA570)
#define MDBJAAAEJDA_GNDFGJBIMLG_OFFSET UNITYSDK_OFFSET(0xC8CA770)
#define MDBJAAAEJDA_OLGEBOGLFBH_OFFSET UNITYSDK_OFFSET(0xC8CA5F0)

namespace offsets {
struct MDBJAAAEJDA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58855u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_DEDIANPMNAM = 0x77AF0u;
    static constexpr ::std::uint32_t kStatic_ACGBLPGJIBJ = 0x77AF8u;
    static constexpr ::std::uint32_t kStatic_FIONBDLMHBL = 0x77B00u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC8CA810u;
    static constexpr ::std::uintptr_t kRva_HCFINLKPIHL = 0xC8C90E0u;
    static constexpr ::std::uintptr_t kRva_CNMFKACONIP = 0xC8C93A0u;
    static constexpr ::std::uintptr_t kRva_NELKDODDOOH = 0xC8C9800u;
    static constexpr ::std::uintptr_t kRva_FPOHLMBPOIA = 0xC8C9A00u;
    static constexpr ::std::uintptr_t kRva_LMEAHGFFMIB = 0xC8C9BF0u;
    static constexpr ::std::uintptr_t kRva_LBGIEFCNMNH = 0xC8C9D30u;
    static constexpr ::std::uintptr_t kRva_OPKIILEJGNN = 0xC8C9EE0u;
    static constexpr ::std::uintptr_t kRva_NJAJKFDIGBG = 0xC8CA080u;
    static constexpr ::std::uintptr_t kRva_KOPAOPHKFPM = 0xC8CA240u;
    static constexpr ::std::uintptr_t kRva_HJDNLDJEECI = 0xC8CA3F0u;
    static constexpr ::std::uintptr_t kRva_MJPBGAONBPJ = 0xC8CA570u;
    static constexpr ::std::uintptr_t kRva_GNDFGJBIMLG = 0xC8CA770u;
    static constexpr ::std::uintptr_t kRva_OLGEBOGLFBH = 0xC8CA5F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDBJAAAEJDA_TypeDefinitionIndex = 58855u;
#pragma pack(push, 1)
class MDBJAAAEJDA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::GOHKGHGNKGE*>** StaticGet_DEDIANPMNAM() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::GOHKGHGNKGE*>**>(::Il2CppClass::GetStaticFieldFromIndex(MDBJAAAEJDA_TypeDefinitionIndex, 0x77AF0u));
    }
    [[nodiscard]] static ::RPG::GameCore::EntityColliderConfig** StaticGet_ACGBLPGJIBJ() noexcept {
        return reinterpret_cast<::RPG::GameCore::EntityColliderConfig**>(::Il2CppClass::GetStaticFieldFromIndex(MDBJAAAEJDA_TypeDefinitionIndex, 0x77AF8u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::RPG::GameCore::CharacterEntityColliderConfig*>** StaticGet_FIONBDLMHBL() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::RPG::GameCore::CharacterEntityColliderConfig*>**>(::Il2CppClass::GetStaticFieldFromIndex(MDBJAAAEJDA_TypeDefinitionIndex, 0x77B00u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC8CA810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBJAAAEJDA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBJAAAEJDA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HCFINLKPIHL = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_HCFINLKPIHL { static constexpr ::std::uintptr_t rva = 0xC8C90E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCFINLKPIHL"; using Fn = Fn_HCFINLKPIHL; };
    static ::System::Void HCFINLKPIHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBJAAAEJDA_HCFINLKPIHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBJAAAEJDA_HCFINLKPIHL_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CNMFKACONIP = ::System::Void (*)(::RPG::GameCore::CharacterEntityColliderConfig*, ::System::String*, const ::MethodInfo*);
    struct Hook_CNMFKACONIP { static constexpr ::std::uintptr_t rva = 0xC8C93A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNMFKACONIP"; using Fn = Fn_CNMFKACONIP; };
    static ::System::Void CNMFKACONIP(::RPG::GameCore::CharacterEntityColliderConfig* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBJAAAEJDA_CNMFKACONIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::CharacterEntityColliderConfig*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBJAAAEJDA_CNMFKACONIP_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NELKDODDOOH = ::System::Void (*)(::RPG::GameCore::CharacterEntityColliderConfig*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NELKDODDOOH { static constexpr ::std::uintptr_t rva = 0xC8C9800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NELKDODDOOH"; using Fn = Fn_NELKDODDOOH; };
    static ::System::Void NELKDODDOOH(::RPG::GameCore::CharacterEntityColliderConfig* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBJAAAEJDA_NELKDODDOOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::CharacterEntityColliderConfig*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBJAAAEJDA_NELKDODDOOH_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FPOHLMBPOIA = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_FPOHLMBPOIA { static constexpr ::std::uintptr_t rva = 0xC8C9A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPOHLMBPOIA"; using Fn = Fn_FPOHLMBPOIA; };
    static ::System::Void FPOHLMBPOIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBJAAAEJDA_FPOHLMBPOIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBJAAAEJDA_FPOHLMBPOIA_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LMEAHGFFMIB = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_LMEAHGFFMIB { static constexpr ::std::uintptr_t rva = 0xC8C9BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMEAHGFFMIB"; using Fn = Fn_LMEAHGFFMIB; };
    static ::System::Void LMEAHGFFMIB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBJAAAEJDA_LMEAHGFFMIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBJAAAEJDA_LMEAHGFFMIB_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LBGIEFCNMNH = ::KFELGAIGHAP* (*)(::RPG::GameCore::TaskContext*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_LBGIEFCNMNH { static constexpr ::std::uintptr_t rva = 0xC8C9D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBGIEFCNMNH"; using Fn = Fn_LBGIEFCNMNH; };
    static ::KFELGAIGHAP* LBGIEFCNMNH(::RPG::GameCore::TaskContext* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBJAAAEJDA_LBGIEFCNMNH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KFELGAIGHAP* (*)(::RPG::GameCore::TaskContext*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBJAAAEJDA_LBGIEFCNMNH_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OPKIILEJGNN = ::Il2CppArray<::RPG::GameCore::TaskConfig*>* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_OPKIILEJGNN { static constexpr ::std::uintptr_t rva = 0xC8C9EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPKIILEJGNN"; using Fn = Fn_OPKIILEJGNN; };
    static ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OPKIILEJGNN(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBJAAAEJDA_OPKIILEJGNN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::TaskConfig*>* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBJAAAEJDA_OPKIILEJGNN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NJAJKFDIGBG = ::KFELGAIGHAP* (*)(::RPG::GameCore::TaskContext*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_NJAJKFDIGBG { static constexpr ::std::uintptr_t rva = 0xC8CA080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJAJKFDIGBG"; using Fn = Fn_NJAJKFDIGBG; };
    static ::KFELGAIGHAP* NJAJKFDIGBG(::RPG::GameCore::TaskContext* a1, ::System::String* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBJAAAEJDA_NJAJKFDIGBG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KFELGAIGHAP* (*)(::RPG::GameCore::TaskContext*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBJAAAEJDA_NJAJKFDIGBG_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_KOPAOPHKFPM = ::Il2CppArray<::RPG::GameCore::TaskConfig*>* (*)(::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_KOPAOPHKFPM { static constexpr ::std::uintptr_t rva = 0xC8CA240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOPAOPHKFPM"; using Fn = Fn_KOPAOPHKFPM; };
    static ::Il2CppArray<::RPG::GameCore::TaskConfig*>* KOPAOPHKFPM(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBJAAAEJDA_KOPAOPHKFPM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::TaskConfig*>* (*)(::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBJAAAEJDA_KOPAOPHKFPM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HJDNLDJEECI = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_HJDNLDJEECI { static constexpr ::std::uintptr_t rva = 0xC8CA3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJDNLDJEECI"; using Fn = Fn_HJDNLDJEECI; };
    static ::System::Void HJDNLDJEECI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBJAAAEJDA_HJDNLDJEECI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBJAAAEJDA_HJDNLDJEECI_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_MJPBGAONBPJ = ::System::Single (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_MJPBGAONBPJ { static constexpr ::std::uintptr_t rva = 0xC8CA570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJPBGAONBPJ"; using Fn = Fn_MJPBGAONBPJ; };
    static ::System::Single MJPBGAONBPJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBJAAAEJDA_MJPBGAONBPJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBJAAAEJDA_MJPBGAONBPJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GNDFGJBIMLG = ::RPG::MVector3 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GNDFGJBIMLG { static constexpr ::std::uintptr_t rva = 0xC8CA770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNDFGJBIMLG"; using Fn = Fn_GNDFGJBIMLG; };
    static ::RPG::MVector3 GNDFGJBIMLG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBJAAAEJDA_GNDFGJBIMLG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBJAAAEJDA_GNDFGJBIMLG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OLGEBOGLFBH = ::RPG::GameCore::AvatarColliderCameraConfig* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_OLGEBOGLFBH { static constexpr ::std::uintptr_t rva = 0xC8CA5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLGEBOGLFBH"; using Fn = Fn_OLGEBOGLFBH; };
    static ::RPG::GameCore::AvatarColliderCameraConfig* OLGEBOGLFBH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBJAAAEJDA_OLGEBOGLFBH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarColliderCameraConfig* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBJAAAEJDA_OLGEBOGLFBH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDBJAAAEJDA) == 0x10, "MDBJAAAEJDA size mismatch");
UNITYSDK_DIAG_POP
