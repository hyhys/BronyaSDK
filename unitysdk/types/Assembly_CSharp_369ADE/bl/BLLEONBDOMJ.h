#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BLLEONBDOMJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCAE4A50)
#define BLLEONBDOMJ_GET_CATENTITY_OFFSET UNITYSDK_OFFSET(0xCAE5B40)
#define BLLEONBDOMJ_SET_CATENTITY_OFFSET UNITYSDK_OFFSET(0xCAE5B50)
#define BLLEONBDOMJ_GET_STARTTIMEMS_OFFSET UNITYSDK_OFFSET(0xCAE5B60)
#define BLLEONBDOMJ_SET_STARTTIMEMS_OFFSET UNITYSDK_OFFSET(0xCAE5B70)
#define BLLEONBDOMJ_GET_ENDTIMEMS_OFFSET UNITYSDK_OFFSET(0xCAE5B80)
#define BLLEONBDOMJ_SET_ENDTIMEMS_OFFSET UNITYSDK_OFFSET(0xCAE5B90)
#define BLLEONBDOMJ_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0xCAE5BA0)
#define BLLEONBDOMJ_GAILDDCMCHP_OFFSET UNITYSDK_OFFSET(0xCAE5C50)

namespace offsets {
struct BLLEONBDOMJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82301u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CatEntity_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_EndTimeMs_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_StartTimeMs_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAE4A50u;
    static constexpr ::std::uintptr_t kRva_get_CatEntity = 0xCAE5B40u;
    static constexpr ::std::uintptr_t kRva_set_CatEntity = 0xCAE5B50u;
    static constexpr ::std::uintptr_t kRva_get_StartTimeMs = 0xCAE5B60u;
    static constexpr ::std::uintptr_t kRva_set_StartTimeMs = 0xCAE5B70u;
    static constexpr ::std::uintptr_t kRva_get_EndTimeMs = 0xCAE5B80u;
    static constexpr ::std::uintptr_t kRva_set_EndTimeMs = 0xCAE5B90u;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0xCAE5BA0u;
    static constexpr ::std::uintptr_t kRva_GAILDDCMCHP = 0xCAE5C50u;
    static constexpr int kSlot_GAILDDCMCHP = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLLEONBDOMJ_TypeDefinitionIndex = 82301u;
#pragma pack(push, 1)
class BLLEONBDOMJ : public ::Il2CppObject {
public:
    ::AGCPAMNLCGN* m_CatEntity_k_u_BackingField; // 0x10
    ::System::Int64 m_EndTimeMs_k_u_BackingField; // 0x18
    ::System::Int64 m_StartTimeMs_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAE4A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLLEONBDOMJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLLEONBDOMJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CatEntity = ::AGCPAMNLCGN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CatEntity { static constexpr ::std::uintptr_t rva = 0xCAE5B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CatEntity"; using Fn = Fn_get_CatEntity; };
    ::AGCPAMNLCGN* get_CatEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLLEONBDOMJ_GET_CATENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AGCPAMNLCGN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLLEONBDOMJ_GET_CATENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CatEntity = ::System::Void (*)(void*, ::AGCPAMNLCGN*, const ::MethodInfo*);
    struct Hook_set_CatEntity { static constexpr ::std::uintptr_t rva = 0xCAE5B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CatEntity"; using Fn = Fn_set_CatEntity; };
    ::System::Void set_CatEntity(::AGCPAMNLCGN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLLEONBDOMJ_SET_CATENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AGCPAMNLCGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLLEONBDOMJ_SET_CATENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StartTimeMs = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartTimeMs { static constexpr ::std::uintptr_t rva = 0xCAE5B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartTimeMs"; using Fn = Fn_get_StartTimeMs; };
    ::System::Int64 get_StartTimeMs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLLEONBDOMJ_GET_STARTTIMEMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLLEONBDOMJ_GET_STARTTIMEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StartTimeMs = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_StartTimeMs { static constexpr ::std::uintptr_t rva = 0xCAE5B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StartTimeMs"; using Fn = Fn_set_StartTimeMs; };
    ::System::Void set_StartTimeMs(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLLEONBDOMJ_SET_STARTTIMEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLLEONBDOMJ_SET_STARTTIMEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EndTimeMs = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndTimeMs { static constexpr ::std::uintptr_t rva = 0xCAE5B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndTimeMs"; using Fn = Fn_get_EndTimeMs; };
    ::System::Int64 get_EndTimeMs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLLEONBDOMJ_GET_ENDTIMEMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLLEONBDOMJ_GET_ENDTIMEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EndTimeMs = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_EndTimeMs { static constexpr ::std::uintptr_t rva = 0xCAE5B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EndTimeMs"; using Fn = Fn_set_EndTimeMs; };
    ::System::Void set_EndTimeMs(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLLEONBDOMJ_SET_ENDTIMEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLLEONBDOMJ_SET_ENDTIMEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0xCAE5BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLLEONBDOMJ_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLLEONBDOMJ_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GAILDDCMCHP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GAILDDCMCHP { static constexpr ::std::uintptr_t rva = 0xCAE5C50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GAILDDCMCHP"; using Fn = Fn_GAILDDCMCHP; };
    ::System::Void GAILDDCMCHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLLEONBDOMJ_GAILDDCMCHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLLEONBDOMJ_GAILDDCMCHP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GAILDDCMCHP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLLEONBDOMJ) == 0x28, "BLLEONBDOMJ size mismatch");
static_assert(offsetof(BLLEONBDOMJ, m_CatEntity_k_u_BackingField) == 0x10, "BLLEONBDOMJ.m_CatEntity_k_u_BackingField offset mismatch");
static_assert(offsetof(BLLEONBDOMJ, m_EndTimeMs_k_u_BackingField) == 0x18, "BLLEONBDOMJ.m_EndTimeMs_k_u_BackingField offset mismatch");
static_assert(offsetof(BLLEONBDOMJ, m_StartTimeMs_k_u_BackingField) == 0x20, "BLLEONBDOMJ.m_StartTimeMs_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
