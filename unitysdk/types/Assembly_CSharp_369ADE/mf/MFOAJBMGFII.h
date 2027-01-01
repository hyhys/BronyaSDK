#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MFOAJBMGFII_CTOR_OFFSET UNITYSDK_OFFSET(0xC945270)
#define MFOAJBMGFII_GET_ISAVAILABLE_OFFSET UNITYSDK_OFFSET(0xC9451E0)
#define MFOAJBMGFII_GET_CURRENTWAVE_OFFSET UNITYSDK_OFFSET(0xC9451F0)
#define MFOAJBMGFII_GET_TIMELINEPROGRESS_OFFSET UNITYSDK_OFFSET(0xC945200)
#define MFOAJBMGFII_GET_PHASE_OFFSET UNITYSDK_OFFSET(0xC945210)
#define MFOAJBMGFII_GET_CROSSEDHUGEWAVECOUNT_OFFSET UNITYSDK_OFFSET(0xC945220)
#define MFOAJBMGFII_OHCAPGGOAGE_OFFSET UNITYSDK_OFFSET(0xC945230)
#define MFOAJBMGFII_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xC9454C0)
#define MFOAJBMGFII_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC945880)

namespace offsets {
struct MFOAJBMGFII_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87872u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsAvailable_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TimelineProgress_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CurrentWave_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_BLICIKDLKOC = 0x28u;
    static constexpr ::std::size_t kField_m_Phase_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_CrossedHugeWaveCount_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC945270u;
    static constexpr ::std::uintptr_t kRva_get_IsAvailable = 0xC9451E0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentWave = 0xC9451F0u;
    static constexpr ::std::uintptr_t kRva_get_TimelineProgress = 0xC945200u;
    static constexpr ::std::uintptr_t kRva_get_Phase = 0xC945210u;
    static constexpr ::std::uintptr_t kRva_get_CrossedHugeWaveCount = 0xC945220u;
    static constexpr ::std::uintptr_t kRva_OHCAPGGOAGE = 0xC945230u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xC9454C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC945880u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFOAJBMGFII_TypeDefinitionIndex = 87872u;
#pragma pack(push, 1)
class MFOAJBMGFII : public ::Il2CppObject {
public:
    ::Il2CppObject* m_IsAvailable_k_u_BackingField; // 0x10
    ::Il2CppObject* m_TimelineProgress_k_u_BackingField; // 0x18
    ::Il2CppObject* m_CurrentWave_k_u_BackingField; // 0x20
    ::Il2CppList<::OFJFJNLMDDO*>* BLICIKDLKOC; // 0x28
    ::Il2CppObject* m_Phase_k_u_BackingField; // 0x30
    ::Il2CppObject* m_CrossedHugeWaveCount_k_u_BackingField; // 0x38
    ::System::Boolean GFAMGLFOMGI; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC945270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFOAJBMGFII_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFOAJBMGFII_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsAvailable = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAvailable { static constexpr ::std::uintptr_t rva = 0xC9451E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAvailable"; using Fn = Fn_get_IsAvailable; };
    ::Il2CppObject* get_IsAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFOAJBMGFII_GET_ISAVAILABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFOAJBMGFII_GET_ISAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentWave = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentWave { static constexpr ::std::uintptr_t rva = 0xC9451F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentWave"; using Fn = Fn_get_CurrentWave; };
    ::Il2CppObject* get_CurrentWave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFOAJBMGFII_GET_CURRENTWAVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFOAJBMGFII_GET_CURRENTWAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TimelineProgress = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimelineProgress { static constexpr ::std::uintptr_t rva = 0xC945200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimelineProgress"; using Fn = Fn_get_TimelineProgress; };
    ::Il2CppObject* get_TimelineProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFOAJBMGFII_GET_TIMELINEPROGRESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFOAJBMGFII_GET_TIMELINEPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Phase = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Phase { static constexpr ::std::uintptr_t rva = 0xC945210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Phase"; using Fn = Fn_get_Phase; };
    ::Il2CppObject* get_Phase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFOAJBMGFII_GET_PHASE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFOAJBMGFII_GET_PHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CrossedHugeWaveCount = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CrossedHugeWaveCount { static constexpr ::std::uintptr_t rva = 0xC945220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CrossedHugeWaveCount"; using Fn = Fn_get_CrossedHugeWaveCount; };
    ::Il2CppObject* get_CrossedHugeWaveCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFOAJBMGFII_GET_CROSSEDHUGEWAVECOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFOAJBMGFII_GET_CROSSEDHUGEWAVECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OHCAPGGOAGE = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OHCAPGGOAGE { static constexpr ::std::uintptr_t rva = 0xC945230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHCAPGGOAGE"; using Fn = Fn_OHCAPGGOAGE; };
    ::Il2CppObject* OHCAPGGOAGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFOAJBMGFII_OHCAPGGOAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFOAJBMGFII_OHCAPGGOAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xC9454C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFOAJBMGFII_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFOAJBMGFII_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC945880u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFOAJBMGFII_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFOAJBMGFII_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFOAJBMGFII) == 0x48, "MFOAJBMGFII size mismatch");
static_assert(offsetof(MFOAJBMGFII, m_IsAvailable_k_u_BackingField) == 0x10, "MFOAJBMGFII.m_IsAvailable_k_u_BackingField offset mismatch");
static_assert(offsetof(MFOAJBMGFII, m_TimelineProgress_k_u_BackingField) == 0x18, "MFOAJBMGFII.m_TimelineProgress_k_u_BackingField offset mismatch");
static_assert(offsetof(MFOAJBMGFII, m_CurrentWave_k_u_BackingField) == 0x20, "MFOAJBMGFII.m_CurrentWave_k_u_BackingField offset mismatch");
static_assert(offsetof(MFOAJBMGFII, BLICIKDLKOC) == 0x28, "MFOAJBMGFII.BLICIKDLKOC offset mismatch");
static_assert(offsetof(MFOAJBMGFII, m_Phase_k_u_BackingField) == 0x30, "MFOAJBMGFII.m_Phase_k_u_BackingField offset mismatch");
static_assert(offsetof(MFOAJBMGFII, m_CrossedHugeWaveCount_k_u_BackingField) == 0x38, "MFOAJBMGFII.m_CrossedHugeWaveCount_k_u_BackingField offset mismatch");
static_assert(offsetof(MFOAJBMGFII, GFAMGLFOMGI) == 0x40, "MFOAJBMGFII.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
