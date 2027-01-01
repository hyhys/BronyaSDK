#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define OGOFAMDCBOC_CTOR_OFFSET UNITYSDK_OFFSET(0xCF40270)
#define OGOFAMDCBOC_KDILLDBCGFK_OFFSET UNITYSDK_OFFSET(0xCF3F3A0)
#define OGOFAMDCBOC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCF3F9C0)
#define OGOFAMDCBOC_LNGMLGCBHDD_OFFSET UNITYSDK_OFFSET(0xCF3FF20)
#define OGOFAMDCBOC_GPLLONMEDAC_OFFSET UNITYSDK_OFFSET(0xCF40040)
#define OGOFAMDCBOC_BJJKNLEHKCE_OFFSET UNITYSDK_OFFSET(0xCF401D0)

namespace offsets {
struct OGOFAMDCBOC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80921u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HDBCHNPNBON = 0x10u;
    static constexpr ::std::size_t kField_PPIGLCIEIIM = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF40270u;
    static constexpr ::std::uintptr_t kRva_KDILLDBCGFK = 0xCF3F3A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCF3F9C0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_LNGMLGCBHDD = 0xCF3FF20u;
    static constexpr ::std::uintptr_t kRva_GPLLONMEDAC = 0xCF40040u;
    static constexpr ::std::uintptr_t kRva_BJJKNLEHKCE = 0xCF401D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OGOFAMDCBOC_TypeDefinitionIndex = 80921u;
#pragma pack(push, 1)
class OGOFAMDCBOC : public ::Il2CppObject {
public:
    using POFJODFKDAO = ::OGOFAMDCBOC__POFJODFKDAO;
    using HLIACFBFDMJ = ::OGOFAMDCBOC__HLIACFBFDMJ;
    using ANHMIBGHMNO = ::OGOFAMDCBOC__ANHMIBGHMNO;
    using u_u_RunNextAsync_d_u_4 = ::OGOFAMDCBOC__u_u_RunNextAsync_d_u_4;
    ::Il2CppDictionary<::Il2CppObject*, ::OGOFAMDCBOC__POFJODFKDAO*>* HDBCHNPNBON; // 0x10
    ::System::Boolean PPIGLCIEIIM; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF40270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGOFAMDCBOC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGOFAMDCBOC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KDILLDBCGFK = ::Il2CppObject* (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCoroutineLockType, ::System::Int64, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_KDILLDBCGFK { static constexpr ::std::uintptr_t rva = 0xCF3F3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDILLDBCGFK"; using Fn = Fn_KDILLDBCGFK; };
    ::Il2CppObject* KDILLDBCGFK(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCoroutineLockType a1, ::System::Int64 a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGOFAMDCBOC_KDILLDBCGFK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCoroutineLockType, ::System::Int64, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGOFAMDCBOC_KDILLDBCGFK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCF3F9C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGOFAMDCBOC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGOFAMDCBOC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LNGMLGCBHDD = ::System::Boolean (*)(void*, ::OGOFAMDCBOC__POFJODFKDAO*, const ::MethodInfo*);
    struct Hook_LNGMLGCBHDD { static constexpr ::std::uintptr_t rva = 0xCF3FF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNGMLGCBHDD"; using Fn = Fn_LNGMLGCBHDD; };
    ::System::Boolean LNGMLGCBHDD(::OGOFAMDCBOC__POFJODFKDAO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGOFAMDCBOC_LNGMLGCBHDD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OGOFAMDCBOC__POFJODFKDAO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGOFAMDCBOC_LNGMLGCBHDD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GPLLONMEDAC = ::System::Void (*)(void*, ::OGOFAMDCBOC__POFJODFKDAO*, ::OGOFAMDCBOC__ANHMIBGHMNO*, const ::MethodInfo*);
    struct Hook_GPLLONMEDAC { static constexpr ::std::uintptr_t rva = 0xCF40040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPLLONMEDAC"; using Fn = Fn_GPLLONMEDAC; };
    ::System::Void GPLLONMEDAC(::OGOFAMDCBOC__POFJODFKDAO* a1, ::OGOFAMDCBOC__ANHMIBGHMNO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGOFAMDCBOC_GPLLONMEDAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OGOFAMDCBOC__POFJODFKDAO*, ::OGOFAMDCBOC__ANHMIBGHMNO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGOFAMDCBOC_GPLLONMEDAC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BJJKNLEHKCE = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::OGOFAMDCBOC__POFJODFKDAO*, const ::MethodInfo*);
    struct Hook_BJJKNLEHKCE { static constexpr ::std::uintptr_t rva = 0xCF401D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJJKNLEHKCE"; using Fn = Fn_BJJKNLEHKCE; };
    ::Cysharp::Threading::Tasks::UniTask BJJKNLEHKCE(::OGOFAMDCBOC__POFJODFKDAO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGOFAMDCBOC_BJJKNLEHKCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::OGOFAMDCBOC__POFJODFKDAO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGOFAMDCBOC_BJJKNLEHKCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OGOFAMDCBOC) == 0x20, "OGOFAMDCBOC size mismatch");
static_assert(offsetof(OGOFAMDCBOC, HDBCHNPNBON) == 0x10, "OGOFAMDCBOC.HDBCHNPNBON offset mismatch");
static_assert(offsetof(OGOFAMDCBOC, PPIGLCIEIIM) == 0x18, "OGOFAMDCBOC.PPIGLCIEIIM offset mismatch");
UNITYSDK_DIAG_POP
