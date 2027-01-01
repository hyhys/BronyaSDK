#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define LJHJGEAPPJG_CTOR_OFFSET UNITYSDK_OFFSET(0xC7175B0)
#define LJHJGEAPPJG_BJMDOBIBLEP_OFFSET UNITYSDK_OFFSET(0xC717290)
#define LJHJGEAPPJG_OCHMKNLDKBI_OFFSET UNITYSDK_OFFSET(0xC717360)
#define LJHJGEAPPJG_IOJCDIKIMLH_OFFSET UNITYSDK_OFFSET(0xC717550)

namespace offsets {
struct LJHJGEAPPJG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81140u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7175B0u;
    static constexpr ::std::uintptr_t kRva_BJMDOBIBLEP = 0xC717290u;
    static constexpr int kSlot_BJMDOBIBLEP = 4;
    static constexpr ::std::uintptr_t kRva_OCHMKNLDKBI = 0xC717360u;
    static constexpr ::std::uintptr_t kRva_IOJCDIKIMLH = 0xC717550u;
    static constexpr int kSlot_IOJCDIKIMLH = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LJHJGEAPPJG_TypeDefinitionIndex = 81140u;
#pragma pack(push, 1)
class LJHJGEAPPJG : public ::Il2CppObject {
public:
    using m_ExecuteAsync_d_u_0 = ::LJHJGEAPPJG__m_ExecuteAsync_d_u_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7175B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJHJGEAPPJG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJHJGEAPPJG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BJMDOBIBLEP = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::OKIBCDEFAAM*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_BJMDOBIBLEP { static constexpr ::std::uintptr_t rva = 0xC717290u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BJMDOBIBLEP"; using Fn = Fn_BJMDOBIBLEP; };
    ::Cysharp::Threading::Tasks::UniTask BJMDOBIBLEP(::OKIBCDEFAAM* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJHJGEAPPJG_BJMDOBIBLEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::OKIBCDEFAAM*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJHJGEAPPJG_BJMDOBIBLEP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTask CallVirtual_BJMDOBIBLEP(::OKIBCDEFAAM* a1, ::System::Threading::CancellationToken a2) {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTask>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_OCHMKNLDKBI = ::OKIBCDEFAAM* (*)(::OKIBCDEFAAM*, const ::MethodInfo*);
    struct Hook_OCHMKNLDKBI { static constexpr ::std::uintptr_t rva = 0xC717360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCHMKNLDKBI"; using Fn = Fn_OCHMKNLDKBI; };
    static ::OKIBCDEFAAM* OCHMKNLDKBI(::OKIBCDEFAAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJHJGEAPPJG_OCHMKNLDKBI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(::OKIBCDEFAAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJHJGEAPPJG_OCHMKNLDKBI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IOJCDIKIMLH = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_IOJCDIKIMLH { static constexpr ::std::uintptr_t rva = 0xC717550u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IOJCDIKIMLH"; using Fn = Fn_IOJCDIKIMLH; };
    ::System::Type* IOJCDIKIMLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJHJGEAPPJG_IOJCDIKIMLH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJHJGEAPPJG_IOJCDIKIMLH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_IOJCDIKIMLH() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LJHJGEAPPJG) == 0x10, "LJHJGEAPPJG size mismatch");
UNITYSDK_DIAG_POP
