#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/gi/GIFNELLKBFE.h"

#define JPMKMMMGNJN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8AA750)
#define JPMKMMMGNJN_OINBDMGFFJL_OFFSET UNITYSDK_OFFSET(0x1E8AA7C0)
#define JPMKMMMGNJN_KMANBNKPLJJ_OFFSET UNITYSDK_OFFSET(0x1E8AA800)

namespace offsets {
struct JPMKMMMGNJN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44158u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PBGKKLACJIA = 0x30u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8AA750u;
    static constexpr ::std::uintptr_t kRva_OINBDMGFFJL = 0x1E8AA7C0u;
    static constexpr ::std::uintptr_t kRva_KMANBNKPLJJ = 0x1E8AA800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPMKMMMGNJN_TypeDefinitionIndex = 44158u;
#pragma pack(push, 1)
class JPMKMMMGNJN : public ::GIFNELLKBFE {
public:
    ::NPLOEOLJEKI* PBGKKLACJIA; // 0x30
    ::FDPALAEIHPB* FKINCGODJEP; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8AA750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPMKMMMGNJN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPMKMMMGNJN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OINBDMGFFJL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OINBDMGFFJL { static constexpr ::std::uintptr_t rva = 0x1E8AA7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OINBDMGFFJL"; using Fn = Fn_OINBDMGFFJL; };
    ::System::Void OINBDMGFFJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPMKMMMGNJN_OINBDMGFFJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPMKMMMGNJN_OINBDMGFFJL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KMANBNKPLJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KMANBNKPLJJ { static constexpr ::std::uintptr_t rva = 0x1E8AA800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMANBNKPLJJ"; using Fn = Fn_KMANBNKPLJJ; };
    ::System::Void KMANBNKPLJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPMKMMMGNJN_KMANBNKPLJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPMKMMMGNJN_KMANBNKPLJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPMKMMMGNJN) == 0x40, "JPMKMMMGNJN size mismatch");
static_assert(offsetof(JPMKMMMGNJN, PBGKKLACJIA) == 0x30, "JPMKMMMGNJN.PBGKKLACJIA offset mismatch");
static_assert(offsetof(JPMKMMMGNJN, FKINCGODJEP) == 0x38, "JPMKMMMGNJN.FKINCGODJEP offset mismatch");
UNITYSDK_DIAG_POP
