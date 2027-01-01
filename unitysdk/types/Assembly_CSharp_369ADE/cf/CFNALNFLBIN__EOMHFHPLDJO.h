#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CFNALNFLBIN_EOMHFHPLDJO_CTOR_OFFSET UNITYSDK_OFFSET(0xDFF6EE0)
#define CFNALNFLBIN_EOMHFHPLDJO_CCTOR_OFFSET UNITYSDK_OFFSET(0xDFF78C0)
#define CFNALNFLBIN_EOMHFHPLDJO_GET_DEBUGASSETPATH_OFFSET UNITYSDK_OFFSET(0xDFF6EC0)
#define CFNALNFLBIN_EOMHFHPLDJO_SET_DEBUGASSETPATH_OFFSET UNITYSDK_OFFSET(0xDFF6ED0)
#define CFNALNFLBIN_EOMHFHPLDJO_CLEAR_OFFSET UNITYSDK_OFFSET(0xDFF6F40)
#define CFNALNFLBIN_EOMHFHPLDJO_CFGMEFOKIEM_OFFSET UNITYSDK_OFFSET(0xDFF5E30)
#define CFNALNFLBIN_EOMHFHPLDJO_POCIFAJNIHC_OFFSET UNITYSDK_OFFSET(0xDFF5EC0)
#define CFNALNFLBIN_EOMHFHPLDJO_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0xDFF6FB0)

namespace offsets {
struct CFNALNFLBIN__EOMHFHPLDJO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77104u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IMDLGFPMPEK = 0x10u;
    static constexpr ::std::size_t kField_PGGCHMMAAEO = 0x18u;
    static constexpr ::std::size_t kField__debugAssetPath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_JLDECFKPLCB = 0x28u;
    static constexpr ::std::size_t kField_EDOPACGLHBN = 0x30u;
    static constexpr ::std::size_t kField_GLCHLIEDMIK = 0x38u;
    static constexpr ::std::size_t kField_CJIHAFFEABN = 0x3Cu;
    static constexpr ::std::size_t kField_MLKBCEMDJHH = 0x40u;
    static constexpr ::std::size_t kField_LKKNGKHELAJ = 0x44u;
    static constexpr ::std::size_t kField_FBEJCPCMAAD = 0x48u;
    static constexpr ::std::uint32_t kStatic_GJIAANJKKJF = 0x778B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFF6EE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDFF78C0u;
    static constexpr ::std::uintptr_t kRva_get_debugAssetPath = 0xDFF6EC0u;
    static constexpr ::std::uintptr_t kRva_set_debugAssetPath = 0xDFF6ED0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xDFF6F40u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_CFGMEFOKIEM = 0xDFF5E30u;
    static constexpr ::std::uintptr_t kRva_POCIFAJNIHC = 0xDFF5EC0u;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0xDFF6FB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFNALNFLBIN__EOMHFHPLDJO_TypeDefinitionIndex = 77104u;
#pragma pack(push, 1)
class CFNALNFLBIN__EOMHFHPLDJO : public ::Il2CppObject {
public:
    ::Il2CppObject* IMDLGFPMPEK; // 0x10
    ::System::Action* PGGCHMMAAEO; // 0x18
    ::System::String* _debugAssetPath_k_u_BackingField; // 0x20
    ::CFNALNFLBIN* JLDECFKPLCB; // 0x28
    ::KLEFGGIHGMI* EDOPACGLHBN; // 0x30
    ::System::Int32 GLCHLIEDMIK; // 0x38
    ::System::UInt32 CJIHAFFEABN; // 0x3C
    ::System::UInt32 MLKBCEMDJHH; // 0x40
    ::System::UInt32 LKKNGKHELAJ; // 0x44
    ::System::Int32 FBEJCPCMAAD; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_GJIAANJKKJF() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(CFNALNFLBIN__EOMHFHPLDJO_TypeDefinitionIndex, 0x778B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFF6EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFNALNFLBIN_EOMHFHPLDJO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFNALNFLBIN_EOMHFHPLDJO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDFF78C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFNALNFLBIN_EOMHFHPLDJO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFNALNFLBIN_EOMHFHPLDJO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_debugAssetPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_debugAssetPath { static constexpr ::std::uintptr_t rva = 0xDFF6EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_debugAssetPath"; using Fn = Fn_get_debugAssetPath; };
    ::System::String* get_debugAssetPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFNALNFLBIN_EOMHFHPLDJO_GET_DEBUGASSETPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFNALNFLBIN_EOMHFHPLDJO_GET_DEBUGASSETPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_debugAssetPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_debugAssetPath { static constexpr ::std::uintptr_t rva = 0xDFF6ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_debugAssetPath"; using Fn = Fn_set_debugAssetPath; };
    ::System::Void set_debugAssetPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFNALNFLBIN_EOMHFHPLDJO_SET_DEBUGASSETPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFNALNFLBIN_EOMHFHPLDJO_SET_DEBUGASSETPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xDFF6F40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFNALNFLBIN_EOMHFHPLDJO_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFNALNFLBIN_EOMHFHPLDJO_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CFGMEFOKIEM = ::System::Void (*)(void*, ::System::String*, ::KLEFGGIHGMI*, ::System::Int32, ::CFNALNFLBIN*, ::System::Action*, const ::MethodInfo*);
    struct Hook_CFGMEFOKIEM { static constexpr ::std::uintptr_t rva = 0xDFF5E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFGMEFOKIEM"; using Fn = Fn_CFGMEFOKIEM; };
    ::System::Void CFGMEFOKIEM(::System::String* a1, ::KLEFGGIHGMI* a2, ::System::Int32 a3, ::CFNALNFLBIN* a4, ::System::Action* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFNALNFLBIN_EOMHFHPLDJO_CFGMEFOKIEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::KLEFGGIHGMI*, ::System::Int32, ::CFNALNFLBIN*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFNALNFLBIN_EOMHFHPLDJO_CFGMEFOKIEM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_POCIFAJNIHC = ::System::Void (*)(void*, ::System::Int32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_POCIFAJNIHC { static constexpr ::std::uintptr_t rva = 0xDFF5EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POCIFAJNIHC"; using Fn = Fn_POCIFAJNIHC; };
    ::System::Void POCIFAJNIHC(::System::Int32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFNALNFLBIN_EOMHFHPLDJO_POCIFAJNIHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFNALNFLBIN_EOMHFHPLDJO_POCIFAJNIHC_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, ::LJFHKAJPFNE__AALEHMBNNJC*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0xDFF6FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(::LJFHKAJPFNE__AALEHMBNNJC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFNALNFLBIN_EOMHFHPLDJO_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LJFHKAJPFNE__AALEHMBNNJC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFNALNFLBIN_EOMHFHPLDJO_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFNALNFLBIN__EOMHFHPLDJO) == 0x50, "CFNALNFLBIN__EOMHFHPLDJO size mismatch");
static_assert(offsetof(CFNALNFLBIN__EOMHFHPLDJO, IMDLGFPMPEK) == 0x10, "CFNALNFLBIN__EOMHFHPLDJO.IMDLGFPMPEK offset mismatch");
static_assert(offsetof(CFNALNFLBIN__EOMHFHPLDJO, PGGCHMMAAEO) == 0x18, "CFNALNFLBIN__EOMHFHPLDJO.PGGCHMMAAEO offset mismatch");
static_assert(offsetof(CFNALNFLBIN__EOMHFHPLDJO, _debugAssetPath_k_u_BackingField) == 0x20, "CFNALNFLBIN__EOMHFHPLDJO._debugAssetPath_k_u_BackingField offset mismatch");
static_assert(offsetof(CFNALNFLBIN__EOMHFHPLDJO, JLDECFKPLCB) == 0x28, "CFNALNFLBIN__EOMHFHPLDJO.JLDECFKPLCB offset mismatch");
static_assert(offsetof(CFNALNFLBIN__EOMHFHPLDJO, EDOPACGLHBN) == 0x30, "CFNALNFLBIN__EOMHFHPLDJO.EDOPACGLHBN offset mismatch");
static_assert(offsetof(CFNALNFLBIN__EOMHFHPLDJO, GLCHLIEDMIK) == 0x38, "CFNALNFLBIN__EOMHFHPLDJO.GLCHLIEDMIK offset mismatch");
static_assert(offsetof(CFNALNFLBIN__EOMHFHPLDJO, CJIHAFFEABN) == 0x3C, "CFNALNFLBIN__EOMHFHPLDJO.CJIHAFFEABN offset mismatch");
static_assert(offsetof(CFNALNFLBIN__EOMHFHPLDJO, MLKBCEMDJHH) == 0x40, "CFNALNFLBIN__EOMHFHPLDJO.MLKBCEMDJHH offset mismatch");
static_assert(offsetof(CFNALNFLBIN__EOMHFHPLDJO, LKKNGKHELAJ) == 0x44, "CFNALNFLBIN__EOMHFHPLDJO.LKKNGKHELAJ offset mismatch");
static_assert(offsetof(CFNALNFLBIN__EOMHFHPLDJO, FBEJCPCMAAD) == 0x48, "CFNALNFLBIN__EOMHFHPLDJO.FBEJCPCMAAD offset mismatch");
UNITYSDK_DIAG_POP
