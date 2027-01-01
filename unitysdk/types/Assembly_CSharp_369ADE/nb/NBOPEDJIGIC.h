#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NBOPEDJIGIC_CTOR_OFFSET UNITYSDK_OFFSET(0xCB601B0)
#define NBOPEDJIGIC_CCTOR_OFFSET UNITYSDK_OFFSET(0xCB60230)
#define NBOPEDJIGIC_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xCB5FC30)
#define NBOPEDJIGIC_HKEPJLDBGIG_OFFSET UNITYSDK_OFFSET(0xCB1FB00)
#define NBOPEDJIGIC_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xCB600E0)
#define NBOPEDJIGIC_PDHDKKHOLOF_OFFSET UNITYSDK_OFFSET(0xCB5FF10)
#define NBOPEDJIGIC_ADBNEBOOAFF_OFFSET UNITYSDK_OFFSET(0xCB5FE20)
#define NBOPEDJIGIC_COACMKHCLAK_OFFSET UNITYSDK_OFFSET(0xCB5FC60)
#define NBOPEDJIGIC_LJACNGHHJNC_OFFSET UNITYSDK_OFFSET(0xCB60170)

namespace offsets {
struct NBOPEDJIGIC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86008u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BDBOGJHLEIG = 0x10u;
    static constexpr ::std::uint32_t kStatic_m_Instance_k_u_BackingField = 0x1F2F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB601B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCB60230u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xCB5FC30u;
    static constexpr ::std::uintptr_t kRva_HKEPJLDBGIG = 0xCB1FB00u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xCB600E0u;
    static constexpr ::std::uintptr_t kRva_PDHDKKHOLOF = 0xCB5FF10u;
    static constexpr ::std::uintptr_t kRva_ADBNEBOOAFF = 0xCB5FE20u;
    static constexpr ::std::uintptr_t kRva_COACMKHCLAK = 0xCB5FC60u;
    static constexpr ::std::uintptr_t kRva_LJACNGHHJNC = 0xCB60170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NBOPEDJIGIC_TypeDefinitionIndex = 86008u;
#pragma pack(push, 1)
class NBOPEDJIGIC : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::HIIJJDNJMMF*>* BDBOGJHLEIG; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::NBOPEDJIGIC** StaticGet_m_Instance_k_u_BackingField() noexcept {
        return reinterpret_cast<::NBOPEDJIGIC**>(::Il2CppClass::GetStaticFieldFromIndex(NBOPEDJIGIC_TypeDefinitionIndex, 0x1F2F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB601B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBOPEDJIGIC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBOPEDJIGIC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCB60230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBOPEDJIGIC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBOPEDJIGIC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Instance = ::NBOPEDJIGIC* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xCB5FC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::NBOPEDJIGIC* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBOPEDJIGIC_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NBOPEDJIGIC* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBOPEDJIGIC_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HKEPJLDBGIG = ::HIIJJDNJMMF* (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_HKEPJLDBGIG { static constexpr ::std::uintptr_t rva = 0xCB1FB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKEPJLDBGIG"; using Fn = Fn_HKEPJLDBGIG; };
    ::HIIJJDNJMMF* HKEPJLDBGIG(::System::UInt32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBOPEDJIGIC_HKEPJLDBGIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HIIJJDNJMMF* (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBOPEDJIGIC_HKEPJLDBGIG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xCB600E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBOPEDJIGIC_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBOPEDJIGIC_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PDHDKKHOLOF = ::HIIJJDNJMMF* (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_PDHDKKHOLOF { static constexpr ::std::uintptr_t rva = 0xCB5FF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDHDKKHOLOF"; using Fn = Fn_PDHDKKHOLOF; };
    ::HIIJJDNJMMF* PDHDKKHOLOF(::System::UInt32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBOPEDJIGIC_PDHDKKHOLOF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HIIJJDNJMMF* (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBOPEDJIGIC_PDHDKKHOLOF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ADBNEBOOAFF = ::System::String* (*)(::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_ADBNEBOOAFF { static constexpr ::std::uintptr_t rva = 0xCB5FE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADBNEBOOAFF"; using Fn = Fn_ADBNEBOOAFF; };
    static ::System::String* ADBNEBOOAFF(::System::UInt32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBOPEDJIGIC_ADBNEBOOAFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBOPEDJIGIC_ADBNEBOOAFF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_COACMKHCLAK = ::System::String* (*)(::System::UInt32, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_COACMKHCLAK { static constexpr ::std::uintptr_t rva = 0xCB5FC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COACMKHCLAK"; using Fn = Fn_COACMKHCLAK; };
    static ::System::String* COACMKHCLAK(::System::UInt32 a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBOPEDJIGIC_COACMKHCLAK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBOPEDJIGIC_COACMKHCLAK_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LJACNGHHJNC = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LJACNGHHJNC { static constexpr ::std::uintptr_t rva = 0xCB60170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACNGHHJNC"; using Fn = Fn_LJACNGHHJNC; };
    static ::System::String* LJACNGHHJNC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBOPEDJIGIC_LJACNGHHJNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBOPEDJIGIC_LJACNGHHJNC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NBOPEDJIGIC) == 0x18, "NBOPEDJIGIC size mismatch");
static_assert(offsetof(NBOPEDJIGIC, BDBOGJHLEIG) == 0x10, "NBOPEDJIGIC.BDBOGJHLEIG offset mismatch");
UNITYSDK_DIAG_POP
