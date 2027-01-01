#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeSpeakerPolicy.h"

#define BOFBMGNNCMA_CTOR_OFFSET UNITYSDK_OFFSET(0xD13F430)
#define BOFBMGNNCMA_GET_ID_OFFSET UNITYSDK_OFFSET(0xD13F390)
#define BOFBMGNNCMA_SET_ID_OFFSET UNITYSDK_OFFSET(0xD13F3A0)
#define BOFBMGNNCMA_GET_REQUIREMENTS_OFFSET UNITYSDK_OFFSET(0xD13F3B0)
#define BOFBMGNNCMA_SET_REQUIREMENTS_OFFSET UNITYSDK_OFFSET(0xD13F3C0)
#define BOFBMGNNCMA_GET_VALIDAREAS_OFFSET UNITYSDK_OFFSET(0xD13F3D0)
#define BOFBMGNNCMA_SET_VALIDAREAS_OFFSET UNITYSDK_OFFSET(0xD13F3E0)
#define BOFBMGNNCMA_GET_SPEAKERPOLICY_OFFSET UNITYSDK_OFFSET(0xD13F3F0)
#define BOFBMGNNCMA_SET_SPEAKERPOLICY_OFFSET UNITYSDK_OFFSET(0xD13F400)
#define BOFBMGNNCMA_GET_DIALOGUEIDS_OFFSET UNITYSDK_OFFSET(0xD13F410)
#define BOFBMGNNCMA_SET_DIALOGUEIDS_OFFSET UNITYSDK_OFFSET(0xD13F420)

namespace offsets {
struct BOFBMGNNCMA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65614u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Requirements_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ValidAreas_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_DialogueIDs_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_SpeakerPolicy_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD13F430u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xD13F390u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xD13F3A0u;
    static constexpr ::std::uintptr_t kRva_get_Requirements = 0xD13F3B0u;
    static constexpr ::std::uintptr_t kRva_set_Requirements = 0xD13F3C0u;
    static constexpr ::std::uintptr_t kRva_get_ValidAreas = 0xD13F3D0u;
    static constexpr ::std::uintptr_t kRva_set_ValidAreas = 0xD13F3E0u;
    static constexpr ::std::uintptr_t kRva_get_SpeakerPolicy = 0xD13F3F0u;
    static constexpr ::std::uintptr_t kRva_set_SpeakerPolicy = 0xD13F400u;
    static constexpr ::std::uintptr_t kRva_get_DialogueIDs = 0xD13F410u;
    static constexpr ::std::uintptr_t kRva_set_DialogueIDs = 0xD13F420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BOFBMGNNCMA_TypeDefinitionIndex = 65614u;
#pragma pack(push, 1)
class BOFBMGNNCMA : public ::Il2CppObject {
public:
    ::Il2CppArray<::FDPOCBGDLGA*>* m_Requirements_k_u_BackingField; // 0x10
    ::Il2CppArray<::RPG::GameCore::CakeValidAreaType>* m_ValidAreas_k_u_BackingField; // 0x18
    ::Il2CppArray<::System::UInt32>* m_DialogueIDs_k_u_BackingField; // 0x20
    ::System::UInt32 m_ID_k_u_BackingField; // 0x28
    ::RPG::GameCore::CakeSpeakerPolicy m_SpeakerPolicy_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD13F430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOFBMGNNCMA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOFBMGNNCMA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xD13F390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOFBMGNNCMA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOFBMGNNCMA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xD13F3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOFBMGNNCMA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOFBMGNNCMA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Requirements = ::Il2CppArray<::FDPOCBGDLGA*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Requirements { static constexpr ::std::uintptr_t rva = 0xD13F3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Requirements"; using Fn = Fn_get_Requirements; };
    ::Il2CppArray<::FDPOCBGDLGA*>* get_Requirements(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOFBMGNNCMA_GET_REQUIREMENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::FDPOCBGDLGA*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOFBMGNNCMA_GET_REQUIREMENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Requirements = ::System::Void (*)(void*, ::Il2CppArray<::FDPOCBGDLGA*>*, const ::MethodInfo*);
    struct Hook_set_Requirements { static constexpr ::std::uintptr_t rva = 0xD13F3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Requirements"; using Fn = Fn_set_Requirements; };
    ::System::Void set_Requirements(::Il2CppArray<::FDPOCBGDLGA*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOFBMGNNCMA_SET_REQUIREMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::FDPOCBGDLGA*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOFBMGNNCMA_SET_REQUIREMENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ValidAreas = ::Il2CppArray<::RPG::GameCore::CakeValidAreaType>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ValidAreas { static constexpr ::std::uintptr_t rva = 0xD13F3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ValidAreas"; using Fn = Fn_get_ValidAreas; };
    ::Il2CppArray<::RPG::GameCore::CakeValidAreaType>* get_ValidAreas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOFBMGNNCMA_GET_VALIDAREAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::CakeValidAreaType>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOFBMGNNCMA_GET_VALIDAREAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ValidAreas = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::CakeValidAreaType>*, const ::MethodInfo*);
    struct Hook_set_ValidAreas { static constexpr ::std::uintptr_t rva = 0xD13F3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ValidAreas"; using Fn = Fn_set_ValidAreas; };
    ::System::Void set_ValidAreas(::Il2CppArray<::RPG::GameCore::CakeValidAreaType>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOFBMGNNCMA_SET_VALIDAREAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::CakeValidAreaType>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOFBMGNNCMA_SET_VALIDAREAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpeakerPolicy = ::RPG::GameCore::CakeSpeakerPolicy (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpeakerPolicy { static constexpr ::std::uintptr_t rva = 0xD13F3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpeakerPolicy"; using Fn = Fn_get_SpeakerPolicy; };
    ::RPG::GameCore::CakeSpeakerPolicy get_SpeakerPolicy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOFBMGNNCMA_GET_SPEAKERPOLICY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CakeSpeakerPolicy (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOFBMGNNCMA_GET_SPEAKERPOLICY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpeakerPolicy = ::System::Void (*)(void*, ::RPG::GameCore::CakeSpeakerPolicy, const ::MethodInfo*);
    struct Hook_set_SpeakerPolicy { static constexpr ::std::uintptr_t rva = 0xD13F400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpeakerPolicy"; using Fn = Fn_set_SpeakerPolicy; };
    ::System::Void set_SpeakerPolicy(::RPG::GameCore::CakeSpeakerPolicy a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOFBMGNNCMA_SET_SPEAKERPOLICY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CakeSpeakerPolicy, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOFBMGNNCMA_SET_SPEAKERPOLICY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DialogueIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DialogueIDs { static constexpr ::std::uintptr_t rva = 0xD13F410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DialogueIDs"; using Fn = Fn_get_DialogueIDs; };
    ::Il2CppArray<::System::UInt32>* get_DialogueIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOFBMGNNCMA_GET_DIALOGUEIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOFBMGNNCMA_GET_DIALOGUEIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DialogueIDs = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_DialogueIDs { static constexpr ::std::uintptr_t rva = 0xD13F420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DialogueIDs"; using Fn = Fn_set_DialogueIDs; };
    ::System::Void set_DialogueIDs(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOFBMGNNCMA_SET_DIALOGUEIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOFBMGNNCMA_SET_DIALOGUEIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BOFBMGNNCMA) == 0x30, "BOFBMGNNCMA size mismatch");
static_assert(offsetof(BOFBMGNNCMA, m_Requirements_k_u_BackingField) == 0x10, "BOFBMGNNCMA.m_Requirements_k_u_BackingField offset mismatch");
static_assert(offsetof(BOFBMGNNCMA, m_ValidAreas_k_u_BackingField) == 0x18, "BOFBMGNNCMA.m_ValidAreas_k_u_BackingField offset mismatch");
static_assert(offsetof(BOFBMGNNCMA, m_DialogueIDs_k_u_BackingField) == 0x20, "BOFBMGNNCMA.m_DialogueIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(BOFBMGNNCMA, m_ID_k_u_BackingField) == 0x28, "BOFBMGNNCMA.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(BOFBMGNNCMA, m_SpeakerPolicy_k_u_BackingField) == 0x2C, "BOFBMGNNCMA.m_SpeakerPolicy_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
