#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BLOLBFMNNIL_CTOR_OFFSET UNITYSDK_OFFSET(0xCAF1310)
#define BLOLBFMNNIL_GET_HOLEID_OFFSET UNITYSDK_OFFSET(0xCAF1240)
#define BLOLBFMNNIL_DBBJOGLDNAF_OFFSET UNITYSDK_OFFSET(0xCAF1250)
#define BLOLBFMNNIL_GET_INITIALLEVELINDEX_OFFSET UNITYSDK_OFFSET(0xCAF1290)
#define BLOLBFMNNIL_GET_INITIALLEVEL_OFFSET UNITYSDK_OFFSET(0xCAF12A0)
#define BLOLBFMNNIL_GET_RESTOREARCHIVE_OFFSET UNITYSDK_OFFSET(0xCAF12B0)
#define BLOLBFMNNIL_KNMEDHKCOLL_OFFSET UNITYSDK_OFFSET(0xCAF12C0)

namespace offsets {
struct BLOLBFMNNIL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87733u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RestoreArchive_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_OMBGMJMJJNP = 0x18u;
    static constexpr ::std::size_t kField_m_InitialLevel_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_HoleID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_InitialLevelIndex_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAF1310u;
    static constexpr ::std::uintptr_t kRva_get_HoleID = 0xCAF1240u;
    static constexpr ::std::uintptr_t kRva_DBBJOGLDNAF = 0xCAF1250u;
    static constexpr ::std::uintptr_t kRva_get_InitialLevelIndex = 0xCAF1290u;
    static constexpr ::std::uintptr_t kRva_get_InitialLevel = 0xCAF12A0u;
    static constexpr ::std::uintptr_t kRva_get_RestoreArchive = 0xCAF12B0u;
    static constexpr ::std::uintptr_t kRva_KNMEDHKCOLL = 0xCAF12C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLOLBFMNNIL_TypeDefinitionIndex = 87733u;
#pragma pack(push, 1)
class BLOLBFMNNIL : public ::Il2CppObject {
public:
    ::AHKCPHPIMHB* m_RestoreArchive_k_u_BackingField; // 0x10
    ::Il2CppObject* OMBGMJMJJNP; // 0x18
    ::EAEAHAEBJCH* m_InitialLevel_k_u_BackingField; // 0x20
    ::System::UInt32 m_HoleID_k_u_BackingField; // 0x28
    ::System::Int32 m_InitialLevelIndex_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, ::System::Int32, ::EAEAHAEBJCH*, ::AHKCPHPIMHB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAF1310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::Il2CppObject* a2, ::System::Int32 a3, ::EAEAHAEBJCH* a4, ::AHKCPHPIMHB* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLOLBFMNNIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, ::System::Int32, ::EAEAHAEBJCH*, ::AHKCPHPIMHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLOLBFMNNIL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_HoleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HoleID { static constexpr ::std::uintptr_t rva = 0xCAF1240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HoleID"; using Fn = Fn_get_HoleID; };
    ::System::UInt32 get_HoleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLOLBFMNNIL_GET_HOLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLOLBFMNNIL_GET_HOLEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DBBJOGLDNAF = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DBBJOGLDNAF { static constexpr ::std::uintptr_t rva = 0xCAF1250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBBJOGLDNAF"; using Fn = Fn_DBBJOGLDNAF; };
    ::Il2CppObject* DBBJOGLDNAF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLOLBFMNNIL_DBBJOGLDNAF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLOLBFMNNIL_DBBJOGLDNAF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InitialLevelIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InitialLevelIndex { static constexpr ::std::uintptr_t rva = 0xCAF1290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InitialLevelIndex"; using Fn = Fn_get_InitialLevelIndex; };
    ::System::Int32 get_InitialLevelIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLOLBFMNNIL_GET_INITIALLEVELINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLOLBFMNNIL_GET_INITIALLEVELINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InitialLevel = ::EAEAHAEBJCH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InitialLevel { static constexpr ::std::uintptr_t rva = 0xCAF12A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InitialLevel"; using Fn = Fn_get_InitialLevel; };
    ::EAEAHAEBJCH* get_InitialLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLOLBFMNNIL_GET_INITIALLEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EAEAHAEBJCH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLOLBFMNNIL_GET_INITIALLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RestoreArchive = ::AHKCPHPIMHB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RestoreArchive { static constexpr ::std::uintptr_t rva = 0xCAF12B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RestoreArchive"; using Fn = Fn_get_RestoreArchive; };
    ::AHKCPHPIMHB* get_RestoreArchive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLOLBFMNNIL_GET_RESTOREARCHIVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AHKCPHPIMHB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLOLBFMNNIL_GET_RESTOREARCHIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KNMEDHKCOLL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KNMEDHKCOLL { static constexpr ::std::uintptr_t rva = 0xCAF12C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNMEDHKCOLL"; using Fn = Fn_KNMEDHKCOLL; };
    ::System::Boolean KNMEDHKCOLL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLOLBFMNNIL_KNMEDHKCOLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLOLBFMNNIL_KNMEDHKCOLL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLOLBFMNNIL) == 0x30, "BLOLBFMNNIL size mismatch");
static_assert(offsetof(BLOLBFMNNIL, m_RestoreArchive_k_u_BackingField) == 0x10, "BLOLBFMNNIL.m_RestoreArchive_k_u_BackingField offset mismatch");
static_assert(offsetof(BLOLBFMNNIL, OMBGMJMJJNP) == 0x18, "BLOLBFMNNIL.OMBGMJMJJNP offset mismatch");
static_assert(offsetof(BLOLBFMNNIL, m_InitialLevel_k_u_BackingField) == 0x20, "BLOLBFMNNIL.m_InitialLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(BLOLBFMNNIL, m_HoleID_k_u_BackingField) == 0x28, "BLOLBFMNNIL.m_HoleID_k_u_BackingField offset mismatch");
static_assert(offsetof(BLOLBFMNNIL, m_InitialLevelIndex_k_u_BackingField) == 0x2C, "BLOLBFMNNIL.m_InitialLevelIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
