#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bh/BHPMNMMGLHI.h"

#define CNFBBPCHCDG_CTOR_OFFSET UNITYSDK_OFFSET(0xEFEEC60)
#define CNFBBPCHCDG_KOKOODEIEEO_OFFSET UNITYSDK_OFFSET(0xEFEE890)
#define CNFBBPCHCDG_GPEOAJJHAAG_OFFSET UNITYSDK_OFFSET(0xEFEEA80)
#define CNFBBPCHCDG_BBGPODGJKNB_OFFSET UNITYSDK_OFFSET(0xEFEEC70)
#define CNFBBPCHCDG_GHDFPNJPICE_OFFSET UNITYSDK_OFFSET(0xEFEECD0)

namespace offsets {
struct CNFBBPCHCDG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65371u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFEEC60u;
    static constexpr ::std::uintptr_t kRva_KOKOODEIEEO = 0xEFEE890u;
    static constexpr ::std::uintptr_t kRva_GPEOAJJHAAG = 0xEFEEA80u;
    static constexpr ::std::uintptr_t kRva_BBGPODGJKNB = 0xEFEEC70u;
    static constexpr int kSlot_BBGPODGJKNB = 5;
    static constexpr ::std::uintptr_t kRva_GHDFPNJPICE = 0xEFEECD0u;
    static constexpr int kSlot_GHDFPNJPICE = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CNFBBPCHCDG_TypeDefinitionIndex = 65371u;
#pragma pack(push, 1)
class CNFBBPCHCDG : public ::BHPMNMMGLHI {
public:
    using u_u_c = ::CNFBBPCHCDG__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFEEC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNFBBPCHCDG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNFBBPCHCDG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KOKOODEIEEO = ::RPG::Client::Promises::IPromise* (*)(void*, ::OIPMNNAHIFP*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KOKOODEIEEO { static constexpr ::std::uintptr_t rva = 0xEFEE890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOKOODEIEEO"; using Fn = Fn_KOKOODEIEEO; };
    ::RPG::Client::Promises::IPromise* KOKOODEIEEO(::OIPMNNAHIFP* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNFBBPCHCDG_KOKOODEIEEO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::OIPMNNAHIFP*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNFBBPCHCDG_KOKOODEIEEO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GPEOAJJHAAG = ::RPG::Client::Promises::IPromise* (*)(void*, ::OIPMNNAHIFP*, const ::MethodInfo*);
    struct Hook_GPEOAJJHAAG { static constexpr ::std::uintptr_t rva = 0xEFEEA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPEOAJJHAAG"; using Fn = Fn_GPEOAJJHAAG; };
    ::RPG::Client::Promises::IPromise* GPEOAJJHAAG(::OIPMNNAHIFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNFBBPCHCDG_GPEOAJJHAAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::OIPMNNAHIFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNFBBPCHCDG_GPEOAJJHAAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BBGPODGJKNB = ::RPG::Client::Promises::IPromise* (*)(void*, ::OIPMNNAHIFP*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BBGPODGJKNB { static constexpr ::std::uintptr_t rva = 0xEFEEC70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BBGPODGJKNB"; using Fn = Fn_BBGPODGJKNB; };
    ::RPG::Client::Promises::IPromise* BBGPODGJKNB(::OIPMNNAHIFP* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNFBBPCHCDG_BBGPODGJKNB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::OIPMNNAHIFP*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNFBBPCHCDG_BBGPODGJKNB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_BBGPODGJKNB(::OIPMNNAHIFP* a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_GHDFPNJPICE = ::RPG::Client::Promises::IPromise* (*)(void*, ::OIPMNNAHIFP*, const ::MethodInfo*);
    struct Hook_GHDFPNJPICE { static constexpr ::std::uintptr_t rva = 0xEFEECD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GHDFPNJPICE"; using Fn = Fn_GHDFPNJPICE; };
    ::RPG::Client::Promises::IPromise* GHDFPNJPICE(::OIPMNNAHIFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNFBBPCHCDG_GHDFPNJPICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::OIPMNNAHIFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNFBBPCHCDG_GHDFPNJPICE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_GHDFPNJPICE(::OIPMNNAHIFP* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CNFBBPCHCDG) == 0x20, "CNFBBPCHCDG size mismatch");
UNITYSDK_DIAG_POP
