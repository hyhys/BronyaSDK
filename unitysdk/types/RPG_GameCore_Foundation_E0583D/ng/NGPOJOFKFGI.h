#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NGPOJOFKFGI_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE29A20)
#define NGPOJOFKFGI_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1FE28ED0)
#define NGPOJOFKFGI_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x1FE29660)

namespace offsets {
struct NGPOJOFKFGI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6210u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FE29A20u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1FE28ED0u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x1FE29660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NGPOJOFKFGI_TypeDefinitionIndex = 6210u;
#pragma pack(push, 1)
class NGPOJOFKFGI : public ::Il2CppObject {
public:
    using FKNGPOBALOD = ::NGPOJOFKFGI__FKNGPOBALOD;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FE29A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGPOJOFKFGI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGPOJOFKFGI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::System::Boolean (*)(::Il2CppObject*, ::System::Single, ::System::Int32*, ::Il2CppArray<::System::Int32>**, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1FE28ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::System::Boolean BPLPBPMEODA(::Il2CppObject* a1, ::System::Single a2, ::System::Int32* a3, ::Il2CppArray<::System::Int32>** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGPOJOFKFGI_BPLPBPMEODA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::Single, ::System::Int32*, ::Il2CppArray<::System::Int32>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGPOJOFKFGI_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Boolean (*)(::NGPOJOFKFGI__FKNGPOBALOD**, ::System::Int32, ::AMNHOAGPGNI*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x1FE29660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    static ::System::Boolean PAGKOAEOLKA(::NGPOJOFKFGI__FKNGPOBALOD** a1, ::System::Int32 a2, ::AMNHOAGPGNI* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGPOJOFKFGI_PAGKOAEOLKA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::NGPOJOFKFGI__FKNGPOBALOD**, ::System::Int32, ::AMNHOAGPGNI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGPOJOFKFGI_PAGKOAEOLKA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NGPOJOFKFGI) == 0x10, "NGPOJOFKFGI size mismatch");
UNITYSDK_DIAG_POP
