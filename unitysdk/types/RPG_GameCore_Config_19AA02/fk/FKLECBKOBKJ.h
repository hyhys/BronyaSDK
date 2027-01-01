#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define FKLECBKOBKJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE57A00)
#define FKLECBKOBKJ_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE57450)

namespace offsets {
struct FKLECBKOBKJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11290u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCCIABAGFOK = 0x10u;
    static constexpr ::std::size_t kField_LIDHGBEAJMA = 0x18u;
    static constexpr ::std::size_t kField_FBKAMIHGLFK = 0x20u;
    static constexpr ::std::size_t kField_KJGJGNLACKF = 0x28u;
    static constexpr ::std::size_t kField_DPFCAIKMBEP = 0x38u;
    static constexpr ::std::size_t kField_BINBPJFMIAB = 0x48u;
    static constexpr ::std::size_t kField_NDJDMJBHLNC = 0x58u;
    static constexpr ::std::size_t kField_JFKMCIFGHLK = 0x68u;
    static constexpr ::std::size_t kField_JAKLCIIEDON = 0x78u;
    static constexpr ::std::size_t kField_AFJMLPDGCHC = 0x7Cu;
    static constexpr ::std::size_t kField_KMIBDJKKGDE = 0x80u;
    static constexpr ::std::size_t kField_FLBGELFEBCK = 0x84u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE57A00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE57450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKLECBKOBKJ_TypeDefinitionIndex = 11290u;
#pragma pack(push, 1)
class FKLECBKOBKJ : public ::Il2CppObject {
public:
    ::System::String* MCCIABAGFOK; // 0x10
    ::Il2CppArray<::System::UInt32>* LIDHGBEAJMA; // 0x18
    ::System::String* FBKAMIHGLFK; // 0x20
    ::RPG::Client::TextID KJGJGNLACKF; // 0x28
    ::RPG::Client::TextID DPFCAIKMBEP; // 0x38
    ::RPG::Client::TextID BINBPJFMIAB; // 0x48
    ::RPG::Client::TextID NDJDMJBHLNC; // 0x58
    ::RPG::Client::TextID JFKMCIFGHLK; // 0x68
    ::System::UInt32 JAKLCIIEDON; // 0x78
    ::System::Boolean AFJMLPDGCHC; // 0x7C
    ::std::uint8_t _pad_0x7D[0x3];
    ::System::UInt32 KMIBDJKKGDE; // 0x80
    ::System::UInt32 FLBGELFEBCK; // 0x84
    ::System::UInt32 PHFMCACHFIJ; // 0x88
    ::std::uint8_t _tail_pad_0x8C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE57A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKLECBKOBKJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKLECBKOBKJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::FKLECBKOBKJ**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE57450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::FKLECBKOBKJ** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKLECBKOBKJ_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FKLECBKOBKJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKLECBKOBKJ_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKLECBKOBKJ) == 0x90, "FKLECBKOBKJ size mismatch");
static_assert(offsetof(FKLECBKOBKJ, MCCIABAGFOK) == 0x10, "FKLECBKOBKJ.MCCIABAGFOK offset mismatch");
static_assert(offsetof(FKLECBKOBKJ, LIDHGBEAJMA) == 0x18, "FKLECBKOBKJ.LIDHGBEAJMA offset mismatch");
static_assert(offsetof(FKLECBKOBKJ, FBKAMIHGLFK) == 0x20, "FKLECBKOBKJ.FBKAMIHGLFK offset mismatch");
static_assert(offsetof(FKLECBKOBKJ, KJGJGNLACKF) == 0x28, "FKLECBKOBKJ.KJGJGNLACKF offset mismatch");
static_assert(offsetof(FKLECBKOBKJ, DPFCAIKMBEP) == 0x38, "FKLECBKOBKJ.DPFCAIKMBEP offset mismatch");
static_assert(offsetof(FKLECBKOBKJ, BINBPJFMIAB) == 0x48, "FKLECBKOBKJ.BINBPJFMIAB offset mismatch");
static_assert(offsetof(FKLECBKOBKJ, NDJDMJBHLNC) == 0x58, "FKLECBKOBKJ.NDJDMJBHLNC offset mismatch");
static_assert(offsetof(FKLECBKOBKJ, JFKMCIFGHLK) == 0x68, "FKLECBKOBKJ.JFKMCIFGHLK offset mismatch");
static_assert(offsetof(FKLECBKOBKJ, JAKLCIIEDON) == 0x78, "FKLECBKOBKJ.JAKLCIIEDON offset mismatch");
static_assert(offsetof(FKLECBKOBKJ, AFJMLPDGCHC) == 0x7C, "FKLECBKOBKJ.AFJMLPDGCHC offset mismatch");
static_assert(offsetof(FKLECBKOBKJ, KMIBDJKKGDE) == 0x80, "FKLECBKOBKJ.KMIBDJKKGDE offset mismatch");
static_assert(offsetof(FKLECBKOBKJ, FLBGELFEBCK) == 0x84, "FKLECBKOBKJ.FLBGELFEBCK offset mismatch");
static_assert(offsetof(FKLECBKOBKJ, PHFMCACHFIJ) == 0x88, "FKLECBKOBKJ.PHFMCACHFIJ offset mismatch");
UNITYSDK_DIAG_POP
