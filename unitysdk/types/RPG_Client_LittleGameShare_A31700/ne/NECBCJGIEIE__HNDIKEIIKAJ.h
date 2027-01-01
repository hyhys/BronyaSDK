#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NECBCJGIEIE_HNDIKEIIKAJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E74D890)
#define NECBCJGIEIE_HNDIKEIIKAJ_EGFCFCBHJJP_OFFSET UNITYSDK_OFFSET(0x1E74D900)
#define NECBCJGIEIE_HNDIKEIIKAJ_AALCFBOGFKP_OFFSET UNITYSDK_OFFSET(0x1E74E740)
#define NECBCJGIEIE_HNDIKEIIKAJ_COAHELMPGLI_OFFSET UNITYSDK_OFFSET(0x1E74E650)
#define NECBCJGIEIE_HNDIKEIIKAJ_HMKMEJHBAGE_OFFSET UNITYSDK_OFFSET(0x1E74E6B0)
#define NECBCJGIEIE_HNDIKEIIKAJ_GET_STARTZ_OFFSET UNITYSDK_OFFSET(0x1E74EA40)
#define NECBCJGIEIE_HNDIKEIIKAJ_GET_ENDZ_OFFSET UNITYSDK_OFFSET(0x1E74EA50)

namespace offsets {
struct NECBCJGIEIE__HNDIKEIIKAJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38890u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KOFMMMDCNAL = 0x10u;
    static constexpr ::std::size_t kField_m_StartZ_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_EndZ_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E74D890u;
    static constexpr ::std::uintptr_t kRva_EGFCFCBHJJP = 0x1E74D900u;
    static constexpr ::std::uintptr_t kRva_AALCFBOGFKP = 0x1E74E740u;
    static constexpr ::std::uintptr_t kRva_COAHELMPGLI = 0x1E74E650u;
    static constexpr ::std::uintptr_t kRva_HMKMEJHBAGE = 0x1E74E6B0u;
    static constexpr ::std::uintptr_t kRva_get_StartZ = 0x1E74EA40u;
    static constexpr ::std::uintptr_t kRva_get_EndZ = 0x1E74EA50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NECBCJGIEIE__HNDIKEIIKAJ_TypeDefinitionIndex = 38890u;
#pragma pack(push, 1)
class NECBCJGIEIE__HNDIKEIIKAJ : public ::Il2CppObject {
public:
    ::Il2CppList<::Il2CppObject*>* KOFMMMDCNAL; // 0x10
    ::System::UInt32 m_StartZ_k_u_BackingField; // 0x18
    ::System::UInt32 m_EndZ_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E74D890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NECBCJGIEIE_HNDIKEIIKAJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NECBCJGIEIE_HNDIKEIIKAJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EGFCFCBHJJP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EGFCFCBHJJP { static constexpr ::std::uintptr_t rva = 0x1E74D900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGFCFCBHJJP"; using Fn = Fn_EGFCFCBHJJP; };
    ::System::Void EGFCFCBHJJP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NECBCJGIEIE_HNDIKEIIKAJ_EGFCFCBHJJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NECBCJGIEIE_HNDIKEIIKAJ_EGFCFCBHJJP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AALCFBOGFKP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AALCFBOGFKP { static constexpr ::std::uintptr_t rva = 0x1E74E740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AALCFBOGFKP"; using Fn = Fn_AALCFBOGFKP; };
    ::System::Void AALCFBOGFKP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NECBCJGIEIE_HNDIKEIIKAJ_AALCFBOGFKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NECBCJGIEIE_HNDIKEIIKAJ_AALCFBOGFKP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_COAHELMPGLI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_COAHELMPGLI { static constexpr ::std::uintptr_t rva = 0x1E74E650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COAHELMPGLI"; using Fn = Fn_COAHELMPGLI; };
    ::System::Boolean COAHELMPGLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NECBCJGIEIE_HNDIKEIIKAJ_COAHELMPGLI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NECBCJGIEIE_HNDIKEIIKAJ_COAHELMPGLI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HMKMEJHBAGE = ::Il2CppObject* (*)(void*, ::System::Random*, const ::MethodInfo*);
    struct Hook_HMKMEJHBAGE { static constexpr ::std::uintptr_t rva = 0x1E74E6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMKMEJHBAGE"; using Fn = Fn_HMKMEJHBAGE; };
    ::Il2CppObject* HMKMEJHBAGE(::System::Random* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NECBCJGIEIE_HNDIKEIIKAJ_HMKMEJHBAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Random*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NECBCJGIEIE_HNDIKEIIKAJ_HMKMEJHBAGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StartZ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartZ { static constexpr ::std::uintptr_t rva = 0x1E74EA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartZ"; using Fn = Fn_get_StartZ; };
    ::System::UInt32 get_StartZ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NECBCJGIEIE_HNDIKEIIKAJ_GET_STARTZ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NECBCJGIEIE_HNDIKEIIKAJ_GET_STARTZ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EndZ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndZ { static constexpr ::std::uintptr_t rva = 0x1E74EA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndZ"; using Fn = Fn_get_EndZ; };
    ::System::UInt32 get_EndZ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NECBCJGIEIE_HNDIKEIIKAJ_GET_ENDZ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NECBCJGIEIE_HNDIKEIIKAJ_GET_ENDZ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NECBCJGIEIE__HNDIKEIIKAJ) == 0x20, "NECBCJGIEIE__HNDIKEIIKAJ size mismatch");
static_assert(offsetof(NECBCJGIEIE__HNDIKEIIKAJ, KOFMMMDCNAL) == 0x10, "NECBCJGIEIE__HNDIKEIIKAJ.KOFMMMDCNAL offset mismatch");
static_assert(offsetof(NECBCJGIEIE__HNDIKEIIKAJ, m_StartZ_k_u_BackingField) == 0x18, "NECBCJGIEIE__HNDIKEIIKAJ.m_StartZ_k_u_BackingField offset mismatch");
static_assert(offsetof(NECBCJGIEIE__HNDIKEIIKAJ, m_EndZ_k_u_BackingField) == 0x1C, "NECBCJGIEIE__HNDIKEIIKAJ.m_EndZ_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
