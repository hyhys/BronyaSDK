#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LPBGLLGGGDN_CTOR_OFFSET UNITYSDK_OFFSET(0xC7E6810)
#define LPBGLLGGGDN_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xC7E6850)
#define LPBGLLGGGDN_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xC7E6740)
#define LPBGLLGGGDN_PEFLJDOKOIL_OFFSET UNITYSDK_OFFSET(0xC7E6790)
#define LPBGLLGGGDN_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xC7E6890)
#define LPBGLLGGGDN_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xC7E6910)
#define LPBGLLGGGDN_FNDNIOIONBM_OFFSET UNITYSDK_OFFSET(0xC7E69B0)
#define LPBGLLGGGDN_LJEAFPOHNCD_OFFSET UNITYSDK_OFFSET(0xC7E6A30)
#define LPBGLLGGGDN_OFIFBMBEHFH_OFFSET UNITYSDK_OFFSET(0xC7E6AB0)
#define LPBGLLGGGDN_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xC7E6B10)
#define LPBGLLGGGDN_EGFCFCBHJJP_OFFSET UNITYSDK_OFFSET(0xC7E6B80)
#define LPBGLLGGGDN_AALCFBOGFKP_OFFSET UNITYSDK_OFFSET(0xC7E6C90)
#define LPBGLLGGGDN_PAABEMLAHOL_OFFSET UNITYSDK_OFFSET(0xC7E6D00)
#define LPBGLLGGGDN_IOCCCJMLCON_OFFSET UNITYSDK_OFFSET(0xC7E6BF0)

namespace offsets {
struct LPBGLLGGGDN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74543u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FEKJHAMIJOB = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7E6810u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xC7E6850u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0xC7E6740u;
    static constexpr int kSlot_get_Count = 6;
    static constexpr ::std::uintptr_t kRva_PEFLJDOKOIL = 0xC7E6790u;
    static constexpr ::std::uintptr_t kRva_GetEnumerator = 0xC7E6890u;
    static constexpr int kSlot_GetEnumerator = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0xC7E6910u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 5;
    static constexpr ::std::uintptr_t kRva_FNDNIOIONBM = 0xC7E69B0u;
    static constexpr ::std::uintptr_t kRva_LJEAFPOHNCD = 0xC7E6A30u;
    static constexpr ::std::uintptr_t kRva_OFIFBMBEHFH = 0xC7E6AB0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xC7E6B10u;
    static constexpr ::std::uintptr_t kRva_EGFCFCBHJJP = 0xC7E6B80u;
    static constexpr ::std::uintptr_t kRva_AALCFBOGFKP = 0xC7E6C90u;
    static constexpr ::std::uintptr_t kRva_PAABEMLAHOL = 0xC7E6D00u;
    static constexpr ::std::uintptr_t kRva_IOCCCJMLCON = 0xC7E6BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LPBGLLGGGDN_TypeDefinitionIndex = 74543u;
#pragma pack(push, 1)
class LPBGLLGGGDN : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::UIController*>* FEKJHAMIJOB; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7E6810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPBGLLGGGDN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPBGLLGGGDN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xC7E6850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPBGLLGGGDN_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPBGLLGGGDN_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0xC7E6740u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPBGLLGGGDN_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPBGLLGGGDN_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Count() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PEFLJDOKOIL = ::RPG::Client::UIController* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PEFLJDOKOIL { static constexpr ::std::uintptr_t rva = 0xC7E6790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEFLJDOKOIL"; using Fn = Fn_PEFLJDOKOIL; };
    ::RPG::Client::UIController* PEFLJDOKOIL(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPBGLLGGGDN_PEFLJDOKOIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPBGLLGGGDN_PEFLJDOKOIL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xC7E6890u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetEnumerator"; using Fn = Fn_GetEnumerator; };
    ::Il2CppObject* GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPBGLLGGGDN_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPBGLLGGGDN_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xC7E6910u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPBGLLGGGDN_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPBGLLGGGDN_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FNDNIOIONBM = ::RPG::Client::UIController* (*)(void*, const ::MethodInfo*);
    struct Hook_FNDNIOIONBM { static constexpr ::std::uintptr_t rva = 0xC7E69B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNDNIOIONBM"; using Fn = Fn_FNDNIOIONBM; };
    ::RPG::Client::UIController* FNDNIOIONBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPBGLLGGGDN_FNDNIOIONBM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPBGLLGGGDN_FNDNIOIONBM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LJEAFPOHNCD = ::RPG::Client::UIController* (*)(void*, const ::MethodInfo*);
    struct Hook_LJEAFPOHNCD { static constexpr ::std::uintptr_t rva = 0xC7E6A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJEAFPOHNCD"; using Fn = Fn_LJEAFPOHNCD; };
    ::RPG::Client::UIController* LJEAFPOHNCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPBGLLGGGDN_LJEAFPOHNCD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPBGLLGGGDN_LJEAFPOHNCD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OFIFBMBEHFH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OFIFBMBEHFH { static constexpr ::std::uintptr_t rva = 0xC7E6AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFIFBMBEHFH"; using Fn = Fn_OFIFBMBEHFH; };
    ::System::Boolean OFIFBMBEHFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPBGLLGGGDN_OFIFBMBEHFH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPBGLLGGGDN_OFIFBMBEHFH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xC7E6B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPBGLLGGGDN_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPBGLLGGGDN_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EGFCFCBHJJP = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_EGFCFCBHJJP { static constexpr ::std::uintptr_t rva = 0xC7E6B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGFCFCBHJJP"; using Fn = Fn_EGFCFCBHJJP; };
    ::System::Void EGFCFCBHJJP(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPBGLLGGGDN_EGFCFCBHJJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPBGLLGGGDN_EGFCFCBHJJP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AALCFBOGFKP = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_AALCFBOGFKP { static constexpr ::std::uintptr_t rva = 0xC7E6C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AALCFBOGFKP"; using Fn = Fn_AALCFBOGFKP; };
    ::System::Void AALCFBOGFKP(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPBGLLGGGDN_AALCFBOGFKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPBGLLGGGDN_AALCFBOGFKP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAABEMLAHOL = ::RPG::Client::UIController* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PAABEMLAHOL { static constexpr ::std::uintptr_t rva = 0xC7E6D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAABEMLAHOL"; using Fn = Fn_PAABEMLAHOL; };
    ::RPG::Client::UIController* PAABEMLAHOL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPBGLLGGGDN_PAABEMLAHOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPBGLLGGGDN_PAABEMLAHOL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IOCCCJMLCON = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_IOCCCJMLCON { static constexpr ::std::uintptr_t rva = 0xC7E6BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOCCCJMLCON"; using Fn = Fn_IOCCCJMLCON; };
    ::System::Int32 IOCCCJMLCON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPBGLLGGGDN_IOCCCJMLCON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPBGLLGGGDN_IOCCCJMLCON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LPBGLLGGGDN) == 0x18, "LPBGLLGGGDN size mismatch");
static_assert(offsetof(LPBGLLGGGDN, FEKJHAMIJOB) == 0x10, "LPBGLLGGGDN.FEKJHAMIJOB offset mismatch");
UNITYSDK_DIAG_POP
