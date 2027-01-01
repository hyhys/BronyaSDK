#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ECJGCFIJJKD_CTOR_OFFSET UNITYSDK_OFFSET(0x1522AD70)
#define ECJGCFIJJKD_GET_PRODUCT_OFFSET UNITYSDK_OFFSET(0x1522AC30)
#define ECJGCFIJJKD_SET_PRODUCT_OFFSET UNITYSDK_OFFSET(0x1522AC40)
#define ECJGCFIJJKD_GET_EXAMINER_OFFSET UNITYSDK_OFFSET(0x1522AC50)
#define ECJGCFIJJKD_SET_EXAMINER_OFFSET UNITYSDK_OFFSET(0x1522AC60)
#define ECJGCFIJJKD_GET_EXAMCONFIG_OFFSET UNITYSDK_OFFSET(0x1522AC70)
#define ECJGCFIJJKD_SET_EXAMCONFIG_OFFSET UNITYSDK_OFFSET(0x1522AC80)
#define ECJGCFIJJKD_GET_ISRETURNTOMAZE_OFFSET UNITYSDK_OFFSET(0x1522AC90)
#define ECJGCFIJJKD_SET_ISRETURNTOMAZE_OFFSET UNITYSDK_OFFSET(0x1522ACA0)
#define ECJGCFIJJKD_GET_UNLOCKMECHIDS_OFFSET UNITYSDK_OFFSET(0x1522ACB0)
#define ECJGCFIJJKD_SET_UNLOCKMECHIDS_OFFSET UNITYSDK_OFFSET(0x1522ACC0)
#define ECJGCFIJJKD_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1522ACD0)

namespace offsets {
struct ECJGCFIJJKD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84935u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UnlockMechIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Examiner_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Product_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ExamConfig_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IsReturnToMaze_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1522AD70u;
    static constexpr ::std::uintptr_t kRva_get_Product = 0x1522AC30u;
    static constexpr ::std::uintptr_t kRva_set_Product = 0x1522AC40u;
    static constexpr ::std::uintptr_t kRva_get_Examiner = 0x1522AC50u;
    static constexpr ::std::uintptr_t kRva_set_Examiner = 0x1522AC60u;
    static constexpr ::std::uintptr_t kRva_get_ExamConfig = 0x1522AC70u;
    static constexpr ::std::uintptr_t kRva_set_ExamConfig = 0x1522AC80u;
    static constexpr ::std::uintptr_t kRva_get_IsReturnToMaze = 0x1522AC90u;
    static constexpr ::std::uintptr_t kRva_set_IsReturnToMaze = 0x1522ACA0u;
    static constexpr ::std::uintptr_t kRva_get_UnlockMechIDs = 0x1522ACB0u;
    static constexpr ::std::uintptr_t kRva_set_UnlockMechIDs = 0x1522ACC0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1522ACD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ECJGCFIJJKD_TypeDefinitionIndex = 84935u;
#pragma pack(push, 1)
class ECJGCFIJJKD : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_UnlockMechIDs_k_u_BackingField; // 0x10
    ::DBJKPHOMIME* m_Examiner_k_u_BackingField; // 0x18
    ::ECCFPCCFGNG* m_Product_k_u_BackingField; // 0x20
    ::GGHEGHCAIEH* m_ExamConfig_k_u_BackingField; // 0x28
    ::System::Boolean m_IsReturnToMaze_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ECCFPCCFGNG*, ::DBJKPHOMIME*, ::GGHEGHCAIEH*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1522AD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ECCFPCCFGNG* a1, ::DBJKPHOMIME* a2, ::GGHEGHCAIEH* a3, ::Il2CppList<::System::UInt32>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECJGCFIJJKD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ECCFPCCFGNG*, ::DBJKPHOMIME*, ::GGHEGHCAIEH*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECJGCFIJJKD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_Product = ::ECCFPCCFGNG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Product { static constexpr ::std::uintptr_t rva = 0x1522AC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Product"; using Fn = Fn_get_Product; };
    ::ECCFPCCFGNG* get_Product(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECJGCFIJJKD_GET_PRODUCT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ECCFPCCFGNG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECJGCFIJJKD_GET_PRODUCT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Product = ::System::Void (*)(void*, ::ECCFPCCFGNG*, const ::MethodInfo*);
    struct Hook_set_Product { static constexpr ::std::uintptr_t rva = 0x1522AC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Product"; using Fn = Fn_set_Product; };
    ::System::Void set_Product(::ECCFPCCFGNG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECJGCFIJJKD_SET_PRODUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ECCFPCCFGNG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECJGCFIJJKD_SET_PRODUCT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Examiner = ::DBJKPHOMIME* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Examiner { static constexpr ::std::uintptr_t rva = 0x1522AC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Examiner"; using Fn = Fn_get_Examiner; };
    ::DBJKPHOMIME* get_Examiner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECJGCFIJJKD_GET_EXAMINER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DBJKPHOMIME* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECJGCFIJJKD_GET_EXAMINER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Examiner = ::System::Void (*)(void*, ::DBJKPHOMIME*, const ::MethodInfo*);
    struct Hook_set_Examiner { static constexpr ::std::uintptr_t rva = 0x1522AC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Examiner"; using Fn = Fn_set_Examiner; };
    ::System::Void set_Examiner(::DBJKPHOMIME* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECJGCFIJJKD_SET_EXAMINER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DBJKPHOMIME*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECJGCFIJJKD_SET_EXAMINER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExamConfig = ::GGHEGHCAIEH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExamConfig { static constexpr ::std::uintptr_t rva = 0x1522AC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExamConfig"; using Fn = Fn_get_ExamConfig; };
    ::GGHEGHCAIEH* get_ExamConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECJGCFIJJKD_GET_EXAMCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GGHEGHCAIEH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECJGCFIJJKD_GET_EXAMCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExamConfig = ::System::Void (*)(void*, ::GGHEGHCAIEH*, const ::MethodInfo*);
    struct Hook_set_ExamConfig { static constexpr ::std::uintptr_t rva = 0x1522AC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExamConfig"; using Fn = Fn_set_ExamConfig; };
    ::System::Void set_ExamConfig(::GGHEGHCAIEH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECJGCFIJJKD_SET_EXAMCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GGHEGHCAIEH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECJGCFIJJKD_SET_EXAMCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsReturnToMaze = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsReturnToMaze { static constexpr ::std::uintptr_t rva = 0x1522AC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsReturnToMaze"; using Fn = Fn_get_IsReturnToMaze; };
    ::System::Boolean get_IsReturnToMaze(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECJGCFIJJKD_GET_ISRETURNTOMAZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECJGCFIJJKD_GET_ISRETURNTOMAZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsReturnToMaze = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsReturnToMaze { static constexpr ::std::uintptr_t rva = 0x1522ACA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsReturnToMaze"; using Fn = Fn_set_IsReturnToMaze; };
    ::System::Void set_IsReturnToMaze(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECJGCFIJJKD_SET_ISRETURNTOMAZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECJGCFIJJKD_SET_ISRETURNTOMAZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockMechIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockMechIDs { static constexpr ::std::uintptr_t rva = 0x1522ACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockMechIDs"; using Fn = Fn_get_UnlockMechIDs; };
    ::Il2CppList<::System::UInt32>* get_UnlockMechIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECJGCFIJJKD_GET_UNLOCKMECHIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECJGCFIJJKD_GET_UNLOCKMECHIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnlockMechIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_UnlockMechIDs { static constexpr ::std::uintptr_t rva = 0x1522ACC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnlockMechIDs"; using Fn = Fn_set_UnlockMechIDs; };
    ::System::Void set_UnlockMechIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECJGCFIJJKD_SET_UNLOCKMECHIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECJGCFIJJKD_SET_UNLOCKMECHIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::ECJGCFIJJKD* (*)(::ECCFPCCFGNG*, ::DBJKPHOMIME*, ::GGHEGHCAIEH*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1522ACD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::ECJGCFIJJKD* BPLPBPMEODA(::ECCFPCCFGNG* a1, ::DBJKPHOMIME* a2, ::GGHEGHCAIEH* a3, ::Il2CppList<::System::UInt32>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECJGCFIJJKD_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ECJGCFIJJKD* (*)(::ECCFPCCFGNG*, ::DBJKPHOMIME*, ::GGHEGHCAIEH*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECJGCFIJJKD_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ECJGCFIJJKD) == 0x38, "ECJGCFIJJKD size mismatch");
static_assert(offsetof(ECJGCFIJJKD, m_UnlockMechIDs_k_u_BackingField) == 0x10, "ECJGCFIJJKD.m_UnlockMechIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(ECJGCFIJJKD, m_Examiner_k_u_BackingField) == 0x18, "ECJGCFIJJKD.m_Examiner_k_u_BackingField offset mismatch");
static_assert(offsetof(ECJGCFIJJKD, m_Product_k_u_BackingField) == 0x20, "ECJGCFIJJKD.m_Product_k_u_BackingField offset mismatch");
static_assert(offsetof(ECJGCFIJJKD, m_ExamConfig_k_u_BackingField) == 0x28, "ECJGCFIJJKD.m_ExamConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(ECJGCFIJJKD, m_IsReturnToMaze_k_u_BackingField) == 0x30, "ECJGCFIJJKD.m_IsReturnToMaze_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
