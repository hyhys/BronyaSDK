#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define GNHPHPDCLBD_CTOR_OFFSET UNITYSDK_OFFSET(0x175B18A0)
#define GNHPHPDCLBD_JENOBIGLEIN_OFFSET UNITYSDK_OFFSET(0x175B18D0)
#define GNHPHPDCLBD_BJMDOBIBLEP_OFFSET UNITYSDK_OFFSET(0x175B1980)
#define GNHPHPDCLBD_OGKBELGMJDI_OFFSET UNITYSDK_OFFSET(0x175B1AA0)
#define GNHPHPDCLBD_DCEPEKECHDO_OFFSET UNITYSDK_OFFSET(0x175B1BA0)
#define GNHPHPDCLBD_PBCEHDGILDP_OFFSET UNITYSDK_OFFSET(0x175B1C10)
#define GNHPHPDCLBD_FDHCOJFFCNG_OFFSET UNITYSDK_OFFSET(0x175B1C80)

namespace offsets {
struct GNHPHPDCLBD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80911u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BADOAEJHFAA = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::size_t kField_PGKFHIAJLDE = 0x20u;
    static constexpr ::std::size_t kField_BIGCEIIPNAD = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175B18A0u;
    static constexpr ::std::uintptr_t kRva_JENOBIGLEIN = 0x175B18D0u;
    static constexpr ::std::uintptr_t kRva_BJMDOBIBLEP = 0x175B1980u;
    static constexpr ::std::uintptr_t kRva_OGKBELGMJDI = 0x175B1AA0u;
    static constexpr ::std::uintptr_t kRva_DCEPEKECHDO = 0x175B1BA0u;
    static constexpr ::std::uintptr_t kRva_PBCEHDGILDP = 0x175B1C10u;
    static constexpr ::std::uintptr_t kRva_FDHCOJFFCNG = 0x175B1C80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNHPHPDCLBD_TypeDefinitionIndex = 80911u;
#pragma pack(push, 1)
class GNHPHPDCLBD : public ::Il2CppObject {
public:
    using m_ExecuteAsync_d_u_2 = ::GNHPHPDCLBD__m_ExecuteAsync_d_u_2;
    ::IPLLLMPFBGI* BADOAEJHFAA; // 0x10
    ::IMPIEEHBDPL* PDENFEFCAGN; // 0x18
    ::System::Threading::CancellationToken PGKFHIAJLDE; // 0x20
    ::System::Boolean BIGCEIIPNAD; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IMPIEEHBDPL*, ::IPLLLMPFBGI*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175B18A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IMPIEEHBDPL* a1, ::IPLLLMPFBGI* a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNHPHPDCLBD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IMPIEEHBDPL*, ::IPLLLMPFBGI*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNHPHPDCLBD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JENOBIGLEIN = ::System::Void (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_JENOBIGLEIN { static constexpr ::std::uintptr_t rva = 0x175B18D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JENOBIGLEIN"; using Fn = Fn_JENOBIGLEIN; };
    ::System::Void JENOBIGLEIN(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNHPHPDCLBD_JENOBIGLEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNHPHPDCLBD_JENOBIGLEIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJMDOBIBLEP = ::Il2CppObject* (*)(void*, ::JJKEEKKIBEK*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_BJMDOBIBLEP { static constexpr ::std::uintptr_t rva = 0x175B1980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJMDOBIBLEP"; using Fn = Fn_BJMDOBIBLEP; };
    ::Il2CppObject* BJMDOBIBLEP(::JJKEEKKIBEK* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNHPHPDCLBD_BJMDOBIBLEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::JJKEEKKIBEK*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNHPHPDCLBD_BJMDOBIBLEP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OGKBELGMJDI = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::OKIBCDEFAAM*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OGKBELGMJDI { static constexpr ::std::uintptr_t rva = 0x175B1AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGKBELGMJDI"; using Fn = Fn_OGKBELGMJDI; };
    ::Cysharp::Threading::Tasks::UniTask OGKBELGMJDI(::OKIBCDEFAAM* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNHPHPDCLBD_OGKBELGMJDI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::OKIBCDEFAAM*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNHPHPDCLBD_OGKBELGMJDI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DCEPEKECHDO = ::System::Boolean (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_DCEPEKECHDO { static constexpr ::std::uintptr_t rva = 0x175B1BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCEPEKECHDO"; using Fn = Fn_DCEPEKECHDO; };
    ::System::Boolean DCEPEKECHDO(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNHPHPDCLBD_DCEPEKECHDO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNHPHPDCLBD_DCEPEKECHDO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PBCEHDGILDP = ::System::Void (*)(void*, ::OKIBCDEFAAM*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PBCEHDGILDP { static constexpr ::std::uintptr_t rva = 0x175B1C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBCEHDGILDP"; using Fn = Fn_PBCEHDGILDP; };
    ::System::Void PBCEHDGILDP(::OKIBCDEFAAM* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNHPHPDCLBD_PBCEHDGILDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OKIBCDEFAAM*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNHPHPDCLBD_PBCEHDGILDP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FDHCOJFFCNG = ::OKIBCDEFAAM* (*)(void*, const ::MethodInfo*);
    struct Hook_FDHCOJFFCNG { static constexpr ::std::uintptr_t rva = 0x175B1C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDHCOJFFCNG"; using Fn = Fn_FDHCOJFFCNG; };
    ::OKIBCDEFAAM* FDHCOJFFCNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNHPHPDCLBD_FDHCOJFFCNG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNHPHPDCLBD_FDHCOJFFCNG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNHPHPDCLBD) == 0x30, "GNHPHPDCLBD size mismatch");
static_assert(offsetof(GNHPHPDCLBD, BADOAEJHFAA) == 0x10, "GNHPHPDCLBD.BADOAEJHFAA offset mismatch");
static_assert(offsetof(GNHPHPDCLBD, PDENFEFCAGN) == 0x18, "GNHPHPDCLBD.PDENFEFCAGN offset mismatch");
static_assert(offsetof(GNHPHPDCLBD, PGKFHIAJLDE) == 0x20, "GNHPHPDCLBD.PGKFHIAJLDE offset mismatch");
static_assert(offsetof(GNHPHPDCLBD, BIGCEIIPNAD) == 0x28, "GNHPHPDCLBD.BIGCEIIPNAD offset mismatch");
UNITYSDK_DIAG_POP
