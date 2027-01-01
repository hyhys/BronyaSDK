#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriDisposableObjectManager__ModuleType.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"

#define CRIWARE_CRIDISPOSABLEOBJECTMANAGER_OBJECTREF_CTOR_OFFSET UNITYSDK_OFFSET(0x3088480)

namespace CriWare {
namespace offsets {
struct CriDisposableObjectManager__ObjectRef_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41831u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_guid = 0x0u;
    static constexpr ::std::size_t kField_type = 0x10u;
    static constexpr ::std::size_t kField_disposable = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3088480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriDisposableObjectManager__ObjectRef_TypeDefinitionIndex = 41831u;
#pragma pack(push, 1)
struct CriDisposableObjectManager__ObjectRef {
    ::System::Guid guid; // 0x0
    ::CriWare::CriDisposableObjectManager__ModuleType type; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::CriWare::CriDisposable* disposable; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Guid, ::CriWare::CriDisposable*, ::CriWare::CriDisposableObjectManager__ModuleType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3088480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Guid a1, ::CriWare::CriDisposable* a2, ::CriWare::CriDisposableObjectManager__ModuleType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIDISPOSABLEOBJECTMANAGER_OBJECTREF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Guid, ::CriWare::CriDisposable*, ::CriWare::CriDisposableObjectManager__ModuleType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIDISPOSABLEOBJECTMANAGER_OBJECTREF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriDisposableObjectManager__ObjectRef) == 0x20, "CriDisposableObjectManager__ObjectRef size mismatch");
static_assert(offsetof(CriDisposableObjectManager__ObjectRef, guid) == 0x0, "CriDisposableObjectManager__ObjectRef.guid offset mismatch");
static_assert(offsetof(CriDisposableObjectManager__ObjectRef, type) == 0x10, "CriDisposableObjectManager__ObjectRef.type offset mismatch");
static_assert(offsetof(CriDisposableObjectManager__ObjectRef, disposable) == 0x18, "CriDisposableObjectManager__ObjectRef.disposable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
