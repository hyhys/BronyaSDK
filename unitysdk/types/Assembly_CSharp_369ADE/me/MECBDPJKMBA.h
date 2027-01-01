#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MECBDPJKMBA_CTOR_OFFSET UNITYSDK_OFFSET(0xC8EE0B0)
#define MECBDPJKMBA_EHPBKCNOMJM_OFFSET UNITYSDK_OFFSET(0xC8EE0F0)
#define MECBDPJKMBA_BIFMNKELGCP_OFFSET UNITYSDK_OFFSET(0xC8EE200)
#define MECBDPJKMBA_KHKICCBPMPF_OFFSET UNITYSDK_OFFSET(0xC8EE290)
#define MECBDPJKMBA_NHPDCPKMNAM_OFFSET UNITYSDK_OFFSET(0xC8EE4D0)
#define MECBDPJKMBA_LNGDBLEKGHG_OFFSET UNITYSDK_OFFSET(0xC8EE600)
#define MECBDPJKMBA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC8EE750)

namespace offsets {
struct MECBDPJKMBA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63485u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKJEEFFNHEJ = 0x10u;
    static constexpr ::std::size_t kField_CGKCJPPHKPK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8EE0B0u;
    static constexpr ::std::uintptr_t kRva_EHPBKCNOMJM = 0xC8EE0F0u;
    static constexpr ::std::uintptr_t kRva_BIFMNKELGCP = 0xC8EE200u;
    static constexpr ::std::uintptr_t kRva_KHKICCBPMPF = 0xC8EE290u;
    static constexpr ::std::uintptr_t kRva_NHPDCPKMNAM = 0xC8EE4D0u;
    static constexpr ::std::uintptr_t kRva_LNGDBLEKGHG = 0xC8EE600u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC8EE750u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MECBDPJKMBA_TypeDefinitionIndex = 63485u;
#pragma pack(push, 1)
class MECBDPJKMBA : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::SmellPathGraph*>* FKJEEFFNHEJ; // 0x10
    ::RPG::Client::SpecialVisionSystem* CGKCJPPHKPK; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::SpecialVisionSystem*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8EE0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::SpecialVisionSystem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MECBDPJKMBA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SpecialVisionSystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MECBDPJKMBA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EHPBKCNOMJM = ::System::Void (*)(void*, ::RPG::Client::SmellPathGraph*, const ::MethodInfo*);
    struct Hook_EHPBKCNOMJM { static constexpr ::std::uintptr_t rva = 0xC8EE0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHPBKCNOMJM"; using Fn = Fn_EHPBKCNOMJM; };
    ::System::Void EHPBKCNOMJM(::RPG::Client::SmellPathGraph* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MECBDPJKMBA_EHPBKCNOMJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SmellPathGraph*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MECBDPJKMBA_EHPBKCNOMJM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BIFMNKELGCP = ::System::Void (*)(void*, ::RPG::Client::SmellPathGraph*, const ::MethodInfo*);
    struct Hook_BIFMNKELGCP { static constexpr ::std::uintptr_t rva = 0xC8EE200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIFMNKELGCP"; using Fn = Fn_BIFMNKELGCP; };
    ::System::Void BIFMNKELGCP(::RPG::Client::SmellPathGraph* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MECBDPJKMBA_BIFMNKELGCP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SmellPathGraph*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MECBDPJKMBA_BIFMNKELGCP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHKICCBPMPF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHKICCBPMPF { static constexpr ::std::uintptr_t rva = 0xC8EE290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHKICCBPMPF"; using Fn = Fn_KHKICCBPMPF; };
    ::System::Void KHKICCBPMPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MECBDPJKMBA_KHKICCBPMPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MECBDPJKMBA_KHKICCBPMPF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NHPDCPKMNAM = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NHPDCPKMNAM { static constexpr ::std::uintptr_t rva = 0xC8EE4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHPDCPKMNAM"; using Fn = Fn_NHPDCPKMNAM; };
    ::System::Void NHPDCPKMNAM(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MECBDPJKMBA_NHPDCPKMNAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MECBDPJKMBA_NHPDCPKMNAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LNGDBLEKGHG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LNGDBLEKGHG { static constexpr ::std::uintptr_t rva = 0xC8EE600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNGDBLEKGHG"; using Fn = Fn_LNGDBLEKGHG; };
    ::System::Void LNGDBLEKGHG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MECBDPJKMBA_LNGDBLEKGHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MECBDPJKMBA_LNGDBLEKGHG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC8EE750u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MECBDPJKMBA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MECBDPJKMBA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MECBDPJKMBA) == 0x20, "MECBDPJKMBA size mismatch");
static_assert(offsetof(MECBDPJKMBA, FKJEEFFNHEJ) == 0x10, "MECBDPJKMBA.FKJEEFFNHEJ offset mismatch");
static_assert(offsetof(MECBDPJKMBA, CGKCJPPHKPK) == 0x18, "MECBDPJKMBA.CGKCJPPHKPK offset mismatch");
UNITYSDK_DIAG_POP
