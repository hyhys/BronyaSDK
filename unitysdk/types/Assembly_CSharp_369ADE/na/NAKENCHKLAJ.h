#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NAKENCHKLAJ_CCTOR_OFFSET UNITYSDK_OFFSET(0xCAC6F10)
#define NAKENCHKLAJ_OEPCGHPGFOK_OFFSET UNITYSDK_OFFSET(0xCAC68F0)

namespace offsets {
struct NAKENCHKLAJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70388u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_LFEOEENNDBB = 0x1A8F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCAC6F10u;
    static constexpr ::std::uintptr_t kRva_OEPCGHPGFOK = 0xCAC68F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NAKENCHKLAJ_TypeDefinitionIndex = 70388u;
#pragma pack(push, 1)
class NAKENCHKLAJ : public ::Il2CppObject {
public:
    using u_u_c = ::NAKENCHKLAJ__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Type*, ::Il2CppDictionary<::System::Int32, ::System::Reflection::MemberInfo*>*>** StaticGet_LFEOEENNDBB() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Type*, ::Il2CppDictionary<::System::Int32, ::System::Reflection::MemberInfo*>*>**>(::Il2CppClass::GetStaticFieldFromIndex(NAKENCHKLAJ_TypeDefinitionIndex, 0x1A8F0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCAC6F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAKENCHKLAJ_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAKENCHKLAJ_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OEPCGHPGFOK = ::Il2CppDictionary<::System::Int32, ::System::Reflection::MemberInfo*>* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_OEPCGHPGFOK { static constexpr ::std::uintptr_t rva = 0xCAC68F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEPCGHPGFOK"; using Fn = Fn_OEPCGHPGFOK; };
    static ::Il2CppDictionary<::System::Int32, ::System::Reflection::MemberInfo*>* OEPCGHPGFOK(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAKENCHKLAJ_OEPCGHPGFOK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::Int32, ::System::Reflection::MemberInfo*>* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAKENCHKLAJ_OEPCGHPGFOK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NAKENCHKLAJ) == 0x10, "NAKENCHKLAJ size mismatch");
UNITYSDK_DIAG_POP
