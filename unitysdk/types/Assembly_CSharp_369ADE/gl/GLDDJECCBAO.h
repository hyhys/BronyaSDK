#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GLDDJECCBAO_CTOR_OFFSET UNITYSDK_OFFSET(0x1754D1F0)
#define GLDDJECCBAO_GET_GRAPH_OFFSET UNITYSDK_OFFSET(0x1754CE90)
#define GLDDJECCBAO_GET_EDGEID_OFFSET UNITYSDK_OFFSET(0x1754CEA0)
#define GLDDJECCBAO_GET_FROMID_OFFSET UNITYSDK_OFFSET(0x1754CEB0)
#define GLDDJECCBAO_GET_TOID_OFFSET UNITYSDK_OFFSET(0x1754CEC0)
#define GLDDJECCBAO_GET_WEIGHT_OFFSET UNITYSDK_OFFSET(0x1754CED0)
#define GLDDJECCBAO_DIPFOIAKDDM_OFFSET UNITYSDK_OFFSET(0x1754CEE0)
#define GLDDJECCBAO_IFHHFINIMCB_OFFSET UNITYSDK_OFFSET(0x1754D000)
#define GLDDJECCBAO_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1754D0D0)
#define GLDDJECCBAO_JKMAPLMJGPL_OFFSET UNITYSDK_OFFSET(0x1754D1A0)
#define GLDDJECCBAO_BJMNKLGEMPM_OFFSET UNITYSDK_OFFSET(0x1754D280)

namespace offsets {
struct GLDDJECCBAO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78004u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EHLNMPEMHOP = 0x10u;
    static constexpr ::std::size_t kField_m_Graph_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ToID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_FromID_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_Weight_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_EdgeID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1754D1F0u;
    static constexpr ::std::uintptr_t kRva_get_Graph = 0x1754CE90u;
    static constexpr ::std::uintptr_t kRva_get_EdgeID = 0x1754CEA0u;
    static constexpr ::std::uintptr_t kRva_get_FromID = 0x1754CEB0u;
    static constexpr int kSlot_get_FromID = 4;
    static constexpr ::std::uintptr_t kRva_get_ToID = 0x1754CEC0u;
    static constexpr int kSlot_get_ToID = 5;
    static constexpr ::std::uintptr_t kRva_get_Weight = 0x1754CED0u;
    static constexpr int kSlot_get_Weight = 6;
    static constexpr ::std::uintptr_t kRva_DIPFOIAKDDM = 0x1754CEE0u;
    static constexpr ::std::uintptr_t kRva_IFHHFINIMCB = 0x1754D000u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1754D0D0u;
    static constexpr ::std::uintptr_t kRva_JKMAPLMJGPL = 0x1754D1A0u;
    static constexpr ::std::uintptr_t kRva_BJMNKLGEMPM = 0x1754D280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GLDDJECCBAO_TypeDefinitionIndex = 78004u;
#pragma pack(push, 1)
class GLDDJECCBAO : public ::Il2CppObject {
public:
    ::NHLGPCOOCMA* EHLNMPEMHOP; // 0x10
    ::FFCGHKGDAJF* m_Graph_k_u_BackingField; // 0x18
    ::System::UInt32 m_ToID_k_u_BackingField; // 0x20
    ::System::UInt32 m_FromID_k_u_BackingField; // 0x24
    ::System::Single m_Weight_k_u_BackingField; // 0x28
    ::System::UInt32 m_EdgeID_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FFCGHKGDAJF*, ::System::UInt32, ::System::UInt32, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1754D1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FFCGHKGDAJF* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLDDJECCBAO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FFCGHKGDAJF*, ::System::UInt32, ::System::UInt32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLDDJECCBAO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_Graph = ::FFCGHKGDAJF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Graph { static constexpr ::std::uintptr_t rva = 0x1754CE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Graph"; using Fn = Fn_get_Graph; };
    ::FFCGHKGDAJF* get_Graph(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLDDJECCBAO_GET_GRAPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FFCGHKGDAJF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLDDJECCBAO_GET_GRAPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EdgeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EdgeID { static constexpr ::std::uintptr_t rva = 0x1754CEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EdgeID"; using Fn = Fn_get_EdgeID; };
    ::System::UInt32 get_EdgeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLDDJECCBAO_GET_EDGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLDDJECCBAO_GET_EDGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FromID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FromID { static constexpr ::std::uintptr_t rva = 0x1754CEB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_FromID"; using Fn = Fn_get_FromID; };
    ::System::UInt32 get_FromID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLDDJECCBAO_GET_FROMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLDDJECCBAO_GET_FROMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_FromID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_ToID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ToID { static constexpr ::std::uintptr_t rva = 0x1754CEC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_ToID"; using Fn = Fn_get_ToID; };
    ::System::UInt32 get_ToID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLDDJECCBAO_GET_TOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLDDJECCBAO_GET_TOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ToID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Weight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Weight { static constexpr ::std::uintptr_t rva = 0x1754CED0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Weight"; using Fn = Fn_get_Weight; };
    ::System::Single get_Weight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLDDJECCBAO_GET_WEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLDDJECCBAO_GET_WEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_Weight() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_DIPFOIAKDDM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DIPFOIAKDDM { static constexpr ::std::uintptr_t rva = 0x1754CEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIPFOIAKDDM"; using Fn = Fn_DIPFOIAKDDM; };
    ::System::Boolean DIPFOIAKDDM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLDDJECCBAO_DIPFOIAKDDM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLDDJECCBAO_DIPFOIAKDDM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IFHHFINIMCB = ::GLDDJECCBAO* (*)(::FFCGHKGDAJF*, ::System::UInt32, ::System::UInt32, ::System::Single, ::NHLGPCOOCMA*, const ::MethodInfo*);
    struct Hook_IFHHFINIMCB { static constexpr ::std::uintptr_t rva = 0x1754D000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFHHFINIMCB"; using Fn = Fn_IFHHFINIMCB; };
    static ::GLDDJECCBAO* IFHHFINIMCB(::FFCGHKGDAJF* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::Single a4, ::NHLGPCOOCMA* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLDDJECCBAO_IFHHFINIMCB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GLDDJECCBAO* (*)(::FFCGHKGDAJF*, ::System::UInt32, ::System::UInt32, ::System::Single, ::NHLGPCOOCMA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLDDJECCBAO_IFHHFINIMCB_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::GLDDJECCBAO* (*)(::FFCGHKGDAJF*, ::System::UInt32, ::System::UInt32, ::System::Single, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1754D0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::GLDDJECCBAO* BPLPBPMEODA(::FFCGHKGDAJF* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLDDJECCBAO_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GLDDJECCBAO* (*)(::FFCGHKGDAJF*, ::System::UInt32, ::System::UInt32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLDDJECCBAO_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_JKMAPLMJGPL = ::System::Void (*)(void*, ::NHLGPCOOCMA*, const ::MethodInfo*);
    struct Hook_JKMAPLMJGPL { static constexpr ::std::uintptr_t rva = 0x1754D1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKMAPLMJGPL"; using Fn = Fn_JKMAPLMJGPL; };
    ::System::Void JKMAPLMJGPL(::NHLGPCOOCMA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLDDJECCBAO_JKMAPLMJGPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NHLGPCOOCMA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLDDJECCBAO_JKMAPLMJGPL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJMNKLGEMPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJMNKLGEMPM { static constexpr ::std::uintptr_t rva = 0x1754D280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJMNKLGEMPM"; using Fn = Fn_BJMNKLGEMPM; };
    ::System::Void BJMNKLGEMPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLDDJECCBAO_BJMNKLGEMPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLDDJECCBAO_BJMNKLGEMPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GLDDJECCBAO) == 0x30, "GLDDJECCBAO size mismatch");
static_assert(offsetof(GLDDJECCBAO, EHLNMPEMHOP) == 0x10, "GLDDJECCBAO.EHLNMPEMHOP offset mismatch");
static_assert(offsetof(GLDDJECCBAO, m_Graph_k_u_BackingField) == 0x18, "GLDDJECCBAO.m_Graph_k_u_BackingField offset mismatch");
static_assert(offsetof(GLDDJECCBAO, m_ToID_k_u_BackingField) == 0x20, "GLDDJECCBAO.m_ToID_k_u_BackingField offset mismatch");
static_assert(offsetof(GLDDJECCBAO, m_FromID_k_u_BackingField) == 0x24, "GLDDJECCBAO.m_FromID_k_u_BackingField offset mismatch");
static_assert(offsetof(GLDDJECCBAO, m_Weight_k_u_BackingField) == 0x28, "GLDDJECCBAO.m_Weight_k_u_BackingField offset mismatch");
static_assert(offsetof(GLDDJECCBAO, m_EdgeID_k_u_BackingField) == 0x2C, "GLDDJECCBAO.m_EdgeID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
