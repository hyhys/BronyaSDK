#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/ef/EFANACEOGDH.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CLOFAEJGMPI_CTOR_OFFSET UNITYSDK_OFFSET(0x20DF6070)
#define CLOFAEJGMPI_IGGPJHJPMPJ_OFFSET UNITYSDK_OFFSET(0x20DF6090)
#define CLOFAEJGMPI_BOEEIOMJGKG_OFFSET UNITYSDK_OFFSET(0x20DF62D0)

namespace offsets {
struct CLOFAEJGMPI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46051u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DF6070u;
    static constexpr ::std::uintptr_t kRva_IGGPJHJPMPJ = 0x20DF6090u;
    static constexpr int kSlot_IGGPJHJPMPJ = 15;
    static constexpr ::std::uintptr_t kRva_BOEEIOMJGKG = 0x20DF62D0u;
    static constexpr int kSlot_BOEEIOMJGKG = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CLOFAEJGMPI_TypeDefinitionIndex = 46051u;
#pragma pack(push, 1)
class CLOFAEJGMPI : public ::Il2CppObject {
public:
    using u_u_OnAsyncExecuteImplement_d_u_1 = ::CLOFAEJGMPI__u_u_OnAsyncExecuteImplement_d_u_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EFANACEOGDH, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DF6070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EFANACEOGDH a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOFAEJGMPI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EFANACEOGDH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOFAEJGMPI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IGGPJHJPMPJ = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_IGGPJHJPMPJ { static constexpr ::std::uintptr_t rva = 0x20DF6090u; static constexpr int slot = 15; static constexpr ::std::string_view name = "IGGPJHJPMPJ"; using Fn = Fn_IGGPJHJPMPJ; };
    ::Cysharp::Threading::Tasks::UniTask IGGPJHJPMPJ(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOFAEJGMPI_IGGPJHJPMPJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOFAEJGMPI_IGGPJHJPMPJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTask CallVirtual_IGGPJHJPMPJ(::System::Threading::CancellationToken a1) {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTask>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_BOEEIOMJGKG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BOEEIOMJGKG { static constexpr ::std::uintptr_t rva = 0x20DF62D0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "BOEEIOMJGKG"; using Fn = Fn_BOEEIOMJGKG; };
    ::System::Void BOEEIOMJGKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOFAEJGMPI_BOEEIOMJGKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOFAEJGMPI_BOEEIOMJGKG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BOEEIOMJGKG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
