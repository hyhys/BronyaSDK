#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NFANJNAMFBH_CTOR_OFFSET UNITYSDK_OFFSET(0xCBF50E0)
#define NFANJNAMFBH_JBPAMNBNJJO_OFFSET UNITYSDK_OFFSET(0xCBF4DD0)
#define NFANJNAMFBH_IMFCINMNNPA_OFFSET UNITYSDK_OFFSET(0xCBF4E80)
#define NFANJNAMFBH_ICINELGDJLB_OFFSET UNITYSDK_OFFSET(0xCBF4EC0)

namespace offsets {
struct NFANJNAMFBH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72504u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JPPMOFCKEJD = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBF50E0u;
    static constexpr ::std::uintptr_t kRva_JBPAMNBNJJO = 0xCBF4DD0u;
    static constexpr ::std::uintptr_t kRva_IMFCINMNNPA = 0xCBF4E80u;
    static constexpr ::std::uintptr_t kRva_ICINELGDJLB = 0xCBF4EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NFANJNAMFBH_TypeDefinitionIndex = 72504u;
#pragma pack(push, 1)
class NFANJNAMFBH : public ::Il2CppObject {
public:
    using m_StartPingServer_d_u_0 = ::NFANJNAMFBH__m_StartPingServer_d_u_0;
    ::System::Int32 JPPMOFCKEJD; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBF50E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFANJNAMFBH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFANJNAMFBH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JBPAMNBNJJO = ::System::Collections::IEnumerator* (*)(void*, ::RPG::Client::GlobalDispatchData*, ::System::Action*, ::Il2CppDictionary<::System::String*, ::System::Int64>*, const ::MethodInfo*);
    struct Hook_JBPAMNBNJJO { static constexpr ::std::uintptr_t rva = 0xCBF4DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBPAMNBNJJO"; using Fn = Fn_JBPAMNBNJJO; };
    ::System::Collections::IEnumerator* JBPAMNBNJJO(::RPG::Client::GlobalDispatchData* a1, ::System::Action* a2, ::Il2CppDictionary<::System::String*, ::System::Int64>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFANJNAMFBH_JBPAMNBNJJO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::RPG::Client::GlobalDispatchData*, ::System::Action*, ::Il2CppDictionary<::System::String*, ::System::Int64>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFANJNAMFBH_JBPAMNBNJJO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IMFCINMNNPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IMFCINMNNPA { static constexpr ::std::uintptr_t rva = 0xCBF4E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMFCINMNNPA"; using Fn = Fn_IMFCINMNNPA; };
    ::System::Void IMFCINMNNPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFANJNAMFBH_IMFCINMNNPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFANJNAMFBH_IMFCINMNNPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ICINELGDJLB = ::System::Void (*)(void*, ::RPG::Client::GlobalDispatchData*, ::Il2CppDictionary<::System::String*, ::System::Int64>*, const ::MethodInfo*);
    struct Hook_ICINELGDJLB { static constexpr ::std::uintptr_t rva = 0xCBF4EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICINELGDJLB"; using Fn = Fn_ICINELGDJLB; };
    ::System::Void ICINELGDJLB(::RPG::Client::GlobalDispatchData* a1, ::Il2CppDictionary<::System::String*, ::System::Int64>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFANJNAMFBH_ICINELGDJLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GlobalDispatchData*, ::Il2CppDictionary<::System::String*, ::System::Int64>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFANJNAMFBH_ICINELGDJLB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NFANJNAMFBH) == 0x18, "NFANJNAMFBH size mismatch");
static_assert(offsetof(NFANJNAMFBH, JPPMOFCKEJD) == 0x10, "NFANJNAMFBH.JPPMOFCKEJD offset mismatch");
UNITYSDK_DIAG_POP
