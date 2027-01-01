#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MBNLPMIFHDA_CTOR_OFFSET UNITYSDK_OFFSET(0xC897BC0)
#define MBNLPMIFHDA_JICCHJKDJNM_OFFSET UNITYSDK_OFFSET(0xC898930)
#define MBNLPMIFHDA_LNCEGKNJPKM_OFFSET UNITYSDK_OFFSET(0xC8989A0)
#define MBNLPMIFHDA_GET_LONGTAILMAINMISSIONID_OFFSET UNITYSDK_OFFSET(0xC898A10)
#define MBNLPMIFHDA_SET_LONGTAILMAINMISSIONID_OFFSET UNITYSDK_OFFSET(0xC898A20)

namespace offsets {
struct MBNLPMIFHDA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85451u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FIHNBGAGLPL = 0x10u;
    static constexpr ::std::size_t kField_JLMLECFFHEH = 0x18u;
    static constexpr ::std::size_t kField_m_LongTailMainMissionID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC897BC0u;
    static constexpr ::std::uintptr_t kRva_JICCHJKDJNM = 0xC898930u;
    static constexpr int kSlot_JICCHJKDJNM = 4;
    static constexpr ::std::uintptr_t kRva_LNCEGKNJPKM = 0xC8989A0u;
    static constexpr int kSlot_LNCEGKNJPKM = 5;
    static constexpr ::std::uintptr_t kRva_get_LongTailMainMissionID = 0xC898A10u;
    static constexpr int kSlot_get_LongTailMainMissionID = 6;
    static constexpr ::std::uintptr_t kRva_set_LongTailMainMissionID = 0xC898A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MBNLPMIFHDA_TypeDefinitionIndex = 85451u;
#pragma pack(push, 1)
class MBNLPMIFHDA : public ::Il2CppObject {
public:
    using u_u_c = ::MBNLPMIFHDA__u_u_c;
    ::Il2CppList<::System::UInt32>* FIHNBGAGLPL; // 0x10
    ::Il2CppList<::System::UInt32>* JLMLECFFHEH; // 0x18
    ::System::UInt32 m_LongTailMainMissionID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC897BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBNLPMIFHDA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBNLPMIFHDA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JICCHJKDJNM = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_JICCHJKDJNM { static constexpr ::std::uintptr_t rva = 0xC898930u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JICCHJKDJNM"; using Fn = Fn_JICCHJKDJNM; };
    ::Il2CppObject* JICCHJKDJNM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBNLPMIFHDA_JICCHJKDJNM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBNLPMIFHDA_JICCHJKDJNM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_JICCHJKDJNM() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LNCEGKNJPKM = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_LNCEGKNJPKM { static constexpr ::std::uintptr_t rva = 0xC8989A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LNCEGKNJPKM"; using Fn = Fn_LNCEGKNJPKM; };
    ::Il2CppObject* LNCEGKNJPKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBNLPMIFHDA_LNCEGKNJPKM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBNLPMIFHDA_LNCEGKNJPKM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_LNCEGKNJPKM() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_LongTailMainMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LongTailMainMissionID { static constexpr ::std::uintptr_t rva = 0xC898A10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_LongTailMainMissionID"; using Fn = Fn_get_LongTailMainMissionID; };
    ::System::UInt32 get_LongTailMainMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBNLPMIFHDA_GET_LONGTAILMAINMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBNLPMIFHDA_GET_LONGTAILMAINMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_LongTailMainMissionID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_LongTailMainMissionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LongTailMainMissionID { static constexpr ::std::uintptr_t rva = 0xC898A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LongTailMainMissionID"; using Fn = Fn_set_LongTailMainMissionID; };
    ::System::Void set_LongTailMainMissionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBNLPMIFHDA_SET_LONGTAILMAINMISSIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBNLPMIFHDA_SET_LONGTAILMAINMISSIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MBNLPMIFHDA) == 0x28, "MBNLPMIFHDA size mismatch");
static_assert(offsetof(MBNLPMIFHDA, FIHNBGAGLPL) == 0x10, "MBNLPMIFHDA.FIHNBGAGLPL offset mismatch");
static_assert(offsetof(MBNLPMIFHDA, JLMLECFFHEH) == 0x18, "MBNLPMIFHDA.JLMLECFFHEH offset mismatch");
static_assert(offsetof(MBNLPMIFHDA, m_LongTailMainMissionID_k_u_BackingField) == 0x20, "MBNLPMIFHDA.m_LongTailMainMissionID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
