#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define APMCNIMPELC_CTOR_OFFSET UNITYSDK_OFFSET(0x1769ADD0)
#define APMCNIMPELC_CCTOR_OFFSET UNITYSDK_OFFSET(0x1769ADE0)
#define APMCNIMPELC_GET_STREAMINGNOTPAUSE_OFFSET UNITYSDK_OFFSET(0x1769AD00)
#define APMCNIMPELC_SET_STREAMINGNOTPAUSE_OFFSET UNITYSDK_OFFSET(0x1769AD10)
#define APMCNIMPELC_IGLLMOMBFKI_OFFSET UNITYSDK_OFFSET(0x1769AD20)
#define APMCNIMPELC_AEHBPGLMDAH_OFFSET UNITYSDK_OFFSET(0x1769AD90)

namespace offsets {
struct APMCNIMPELC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77229u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_StreamingNotPause_k_u_BackingField = 0xF640u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1769ADD0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1769ADE0u;
    static constexpr ::std::uintptr_t kRva_get_StreamingNotPause = 0x1769AD00u;
    static constexpr ::std::uintptr_t kRva_set_StreamingNotPause = 0x1769AD10u;
    static constexpr ::std::uintptr_t kRva_IGLLMOMBFKI = 0x1769AD20u;
    static constexpr ::std::uintptr_t kRva_AEHBPGLMDAH = 0x1769AD90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APMCNIMPELC_TypeDefinitionIndex = 77229u;
#pragma pack(push, 1)
class APMCNIMPELC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_StreamingNotPause_k_u_BackingField() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(APMCNIMPELC_TypeDefinitionIndex, 0xF640u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1769ADD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APMCNIMPELC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APMCNIMPELC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1769ADE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APMCNIMPELC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APMCNIMPELC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_StreamingNotPause = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_StreamingNotPause { static constexpr ::std::uintptr_t rva = 0x1769AD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StreamingNotPause"; using Fn = Fn_get_StreamingNotPause; };
    static ::Il2CppObject* get_StreamingNotPause(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APMCNIMPELC_GET_STREAMINGNOTPAUSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APMCNIMPELC_GET_STREAMINGNOTPAUSE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_StreamingNotPause = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_StreamingNotPause { static constexpr ::std::uintptr_t rva = 0x1769AD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StreamingNotPause"; using Fn = Fn_set_StreamingNotPause; };
    static ::System::Void set_StreamingNotPause(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APMCNIMPELC_SET_STREAMINGNOTPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APMCNIMPELC_SET_STREAMINGNOTPAUSE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IGLLMOMBFKI = ::System::Void (*)(::System::Boolean, ::RPG::Client::OpenWorld::StreamingPauseReason, const ::MethodInfo*);
    struct Hook_IGLLMOMBFKI { static constexpr ::std::uintptr_t rva = 0x1769AD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGLLMOMBFKI"; using Fn = Fn_IGLLMOMBFKI; };
    static ::System::Void IGLLMOMBFKI(::System::Boolean a1, ::RPG::Client::OpenWorld::StreamingPauseReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APMCNIMPELC_IGLLMOMBFKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::RPG::Client::OpenWorld::StreamingPauseReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APMCNIMPELC_IGLLMOMBFKI_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AEHBPGLMDAH = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_AEHBPGLMDAH { static constexpr ::std::uintptr_t rva = 0x1769AD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEHBPGLMDAH"; using Fn = Fn_AEHBPGLMDAH; };
    static ::System::Boolean AEHBPGLMDAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APMCNIMPELC_AEHBPGLMDAH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APMCNIMPELC_AEHBPGLMDAH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APMCNIMPELC) == 0x10, "APMCNIMPELC size mismatch");
UNITYSDK_DIAG_POP
